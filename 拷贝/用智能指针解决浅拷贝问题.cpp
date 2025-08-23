#include <iostream>
#include <memory>
#include <cstring>
using namespace std;

class MyString {
private:
    shared_ptr<char[]> data;
public:
    // 构造函数
    MyString(const char* str) {
        data = shared_ptr<char[]>(new char[strlen(str) + 1]);
        strcpy(data.get(), str);
    }
    ~MyString() {
        // 不再需要手动释放内存
    }
    void print() const {
        cout << data.get() << endl;
    }
};

int main() {
    MyString s1("Hello");
    MyString s2 = s1; 
    s2.print();       // 输出 "Hello"
}
