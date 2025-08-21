#include<iostream>
#include<thread>
#include<mutex>
#include<chrono>

std::mutex m1,m2;
void fun1()
{
	m1.lock();
	std::cout<<"Thread 1 locked m1"<<std::endl;
    std::this_thread::sleep_for(std::chrono::seconds(1));
	m2.lock();
	std::cout<<"Thread 1 locked m2"<<std::endl;
	m2.unlock();
	m1.unlock();
}
void func2(){
    m2.lock();
    std::cout<<"Thread 2 locked m2"<<std::endl;
    //sleep1绉?
    std::this_thread::sleep_for(std::chrono::seconds(1));
    m1.lock();
    std::cout<<"Thread 2 locked m1"<<std::endl;
    m1.unlock();
    m2.unlock();
}
int main(){
    std::thread t1(fun1),t2(func2);
    t1.join();
    t2.join();
    std::cout<<"Finished"<<std::endl;
    return 0;
}
//这段展示了死锁的产生，如果两个线程修改获取资源的顺序
//都先获取m1，再获取m2,就不会产生死锁
