#include<iostream>
#include<memory>
using namespace std;

int main() {
    shared_ptr<int> p1 = make_shared<int>(10);
    shared_ptr<int> p2 = p1;
    cout << "Value: " << *p1 << ", Use count: " << p1.use_count() << endl;
    p1.reset();
    cout << "Value: " << *p2 << ", Use count: " << p2.use_count() << endl;
    return 0;
}