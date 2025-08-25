#include <iostream>
#include <thread>
#include <chrono>
#include <mutex>
#include <vector>
#include <condition_variable>
using namespace std;

void hello() {
    cout << "Hello from thread!" << endl;
}

int main() {
    thread t(hello);  // 创建并启动线程
    t.join();         // 等待线程执行结束
    cout << "Main thread finished." << endl;
    return 0;
}
// std::thread 对象代表一个线程。
// 线程函数可以是普通函数、lambda、成员函数等。
// t.join() 会阻塞主线程，直到子线程执行完毕。
///////////////////////////////////////////////////////////////////////////////////
int main() {
    thread t([] {
        cout << "Hello from lambda thread!" << endl;
    });
    t.join();
    return 0;
}//使用 Lambda 启动线程
///////////////////////////////////////////////////////////////////////////////////
void work(int a, string b) {
    cout << "Thread got: " << a << ", " << b << endl;
}

int main() {
    thread t(work, 42, "C++ thread");
    t.join();
    return 0;
}
//参数会被拷贝传递，如需传引用，使用 std::ref()
///////////////////////////////////////////////////////////////////////////////////

void background_task() {
    for (int i = 0; i < 5; i++) {
        cout << "Working..." << endl;
        this_thread::sleep_for(chrono::milliseconds(500));
    }
}

int main() {
    thread t(background_task);
    t.detach();  // 主线程不等子线程
    cout << "Main thread ends first!" << endl;
    this_thread::sleep_for(chrono::seconds(3)); // 否则进程结束太快，看不到输出
    return 0;
}
///////////////////////////////////////////////////////////////////////////////////
void work(int id) {
    cout << "Thread " << id << " is working." << endl;
}

int main() {
    vector<thread> threads;
    for (int i = 0; i < 5; i++) {
        threads.emplace_back(work, i);//
    }
    for (auto &t : threads) {
        t.join(); // 等待所有线程完成
    }
    return 0;
}
//多线程,注意上面这种方式输出混乱
//是因为std::cout 是一个全局共享的资源，当多个线程同时调用 cout << ... 时，不同线程的输出操作可能会被交替执行。
///////////////////////////////////////////////////////////////////////////////////
std::mutex mtx; // 定义全局互斥锁

void work(int id) {
    // 加锁：确保以下输出操作不会被其他线程打断
    std::lock_guard<std::mutex> lock(mtx); 
    std::cout << "Thread " << id << " is working." << std::endl;
    // 解锁：lock_guard会在作用域结束时自动解锁，避免死锁
}

int main() {
    std::vector<std::thread> threads;
    for (int i = 0; i < 5; i++) {
        threads.emplace_back(&work, i); // 注意显式传入函数指针&work
    }
    for (auto &t : threads) {
        t.join();
    }
    return 0;
}
//添加锁保证每个线程不同时占用资源
///////////////////////////////////////////////////////////////////////////////////
mutex mtx;
condition_variable cv;
bool ready = false;

void worker() {
    unique_lock<mutex> lock(mtx);
    cv.wait(lock, []{ return ready; }); // 等待 ready 为 true
    cout << "Worker thread runs!" << endl;
}

int main() {
    thread t(worker);
    this_thread::sleep_for(chrono::seconds(1));
    {
        lock_guard<mutex> lock(mtx);
        ready = true;
    }
    cv.notify_one(); // 通知 worker
    t.join();
    return 0;
}