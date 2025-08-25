#include <iostream>
#include <thread>
#include <chrono>
#include <mutex>
#include <condition_variable>
#include <queue>
std::queue<int> q;
std::condition_variable cv;
std::mutex m;
void Producer(){
    for(int i=0;i<10;i++){
        {
            std::unique_lock<std::mutex> lk(m);
            q.push(i);
            cv.notify_one();
            std::cout<<"Produced "<<i<<std::endl;
        }
        std::this_thread::sleep_for(std::chrono::seconds(1));
    }
}
void Consumer(){
    while(true){
        std::unique_lock<std::mutex> lk(m);
        cv.wait(lk,[]{return !q.empty();});
        std::cout<<"Consume "<<q.front()<<std::endl;
        q.pop();
    }
}
int main(){
    std::thread t1(Producer),t2(Consumer);
    t1.join();
    t2.join();
    return 0;
}