#include<iostream>
using namespace std;

class Base {
public:
    virtual void show() {
        cout << "Base class show function called." << endl;
    }
};

class Derived : public Base {
public:
    void show() override {
        cout << "Derived class show function called." << endl;
    }//父类必须包含有虚函数
};

int main() {
    Base* b = new Derived();
    Derived* d = dynamic_cast<Derived*>(b);
    if (d) {
        d->show();
    } else {
        cout << "Dynamic cast failed." << endl;
    }
    delete b;
    return 0;
}
//dynamic_cast 用于安全的向下转换(父类到子类)
