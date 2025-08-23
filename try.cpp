
#include <iostream>
#include <thread>
#include <chrono>
#include <mutex>
#include <vector>
using namespace std;
std::mutex mtx; // 定义全局互斥锁

void work(int id) {
    // 加锁：确保以下输出操作不会被其他线程打断
    std::lock_guard<std::mutex> lg(mtx); 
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