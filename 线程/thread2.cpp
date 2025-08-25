#include<iostream>
#include<thread>
#include<mutex>
int a=0;
std::mutex mtx;

void fun(){
    for(int i=0;i<10000;i++){
        mtx.lock();
        a++;
        mtx.unlock();
    }
}
int main(){
    std::thread t1(fun);
    std::thread t2(fun);
    t1.join();
    t2.join();
    std::cout<<a<<std::endl;
}

//这段代码展示了
//mutex的使用：互斥锁
//1.mutex.lock()：加锁
//2.mutex.unlock()：解锁

