#include <iostream>
#include <cstring>
using namespace std;

int main() {
    const char* str = "Hello, world!";
    // strlen(str) 返回字符串的实际长度
    cout << "Length of string using strlen: " << strlen(str) << endl;//13
    // sizeof(str) 返回指针的大小,单位是字节，而不是字符串的长度
    cout << "Size of string using sizeof: " << sizeof(str) << endl;//8字节
    //sizeof(char) 返回字符类型的大小,单位是字节
    cout << "Size of char using sizeof: " << sizeof(char) << endl;//1字节
    //sizeof(int) 返回整型的大小,单位是字节
    cout << "Size of int using sizeof: " << sizeof(int) << endl;//4字节
    class MyClass {
    public:
        int a;
        double b;
    };
    cout << "Size of MyClass using sizeof: " << sizeof(MyClass) << endl;//16字节,包含了int和double的大小,并考虑了内存对齐
    return 0;
}
