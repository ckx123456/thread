
#include <iostream>
#include <thread>
#include <chrono>
#include <mutex>
#include <vector>
using namespace std;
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