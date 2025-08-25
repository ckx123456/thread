#include <memory>
#include <iostream>
using namespace std;
int main() {
    // unique_ptr的作用是独占所有权
    unique_ptr<int> uptr(new int(10));
    cout << *uptr << endl;
    uptr.reset(new int(20));
    cout << *uptr << endl;
    unique_ptr<int> p=move(uptr);//可以转移所有权
    cout << *p << endl;
    // uptr现在为空
    //报错情况：
    // unique_ptr<int> p2 = uptr; // 错误：无法复制 unique_ptr
    // uptr = move(p); // 错误：unique_ptr已经被释放

}
