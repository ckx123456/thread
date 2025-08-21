#include<iostream>
#include<thread>
#include<memory>

class A{
    public:
    A(){
        std::cout<<"A()"<<std::endl;
    }
    ~A(){
        std::cout<<"~A()"<<std::endl;
    }
    private:
    friend void fun();
    void print(){
        std::cout<<"print()"<<std::endl;
    }
};
void fun(){
    std::shared_ptr<A> a = std::make_shared<A>();
    std::thread t(&A::print,a);
    t.join();
}
int main(){
    fun();
}
//这段代码展示了
//智能指针shared_ptr，保证A在执行完成前不会被释放
//友元函数fun，可以访问A的私有成员函数print()