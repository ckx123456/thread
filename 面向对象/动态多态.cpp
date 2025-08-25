#include <iostream>
using namespace std;

class Shape {
public:
    virtual void draw() {
        cout << "Drawing a shape." << endl;//虚函数用于动态多态
    }
    virtual void print() final{
        cout << "This is a shape." << endl;//final表示该函数不能被重写
    }
};

class Circle : public Shape {
public:
    void draw() override {//override关键字用于确保正确重写基类的虚函数
        cout << "Drawing a circle." << endl;
    }
};

class Square : public Shape {
public:
    void draw() override {//override关键字用于确保正确重写基类的虚函数
        cout << "Drawing a square." << endl;
    }
};

void render(Shape& shape) {
    shape.draw();
}

int main() {
    Circle circle;
    Square square;
    render(circle);
    render(square);
    return 0;
}
//动态多态依赖于虚函数表（vtable）
