#include <iostream>
#include <cstring>
using namespace std;

class MyString {
private:
    char* data;
public:
    // 构造函数
    MyString(const char* str) {
        data=new char[strlen(str)+1];
        strcpy(data, str);
    }
    ~MyString() {
        delete[] data; // 析构时释放内存
    }
    void print() const {
        cout << data << endl;
    }
};

int main() {
    MyString s1("Hello");
    MyString s2 = s1; // 调用拷贝构造函数
    s2.print();       // 输出 "Hello"
    //报错原因：浅拷贝会因两次释放同一块内存而崩溃
}
