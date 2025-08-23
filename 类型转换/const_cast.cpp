#include <iostream>

using namespace std;
void modify(const char* str) {
    char*p=const_cast<char*>(str);
    *p='h';
    // 这里可以对字符串进行修改
    cout << str << endl;
}
int main(){
    char str[] = "Hello, World!";
    modify(str);
    cout << str << endl;
    return 0;
}
//const_cast 用于去除变量的 const 属性
