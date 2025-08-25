#include <iostream>
using namespace std;

class Box {
private:
    double width;
public:
    Box(double w) : width(w) {}
    friend void printWidth(const Box& b);
};

void printWidth(const Box& b) {
    cout << "Width of box: " << b.width << endl;//友元函数可以访问私有成员和被保护成员
}

int main() {
    Box box(10);
    printWidth(box);
    return 0;
}
