#include<iostream>
#include<list>
using namespace std;
template <class T>
class Stack {
list<T> ll;
public:
void push (T val){
    ll.push_front(val);
}
void pop (){
    ll.pop_front();
}
T top (){
    return ll.front();
}
};

int main (){
    Stack<int> ss;
    ss.push(12);
    ss.push(11);
    ss.push(13);
    ss.pop();
    cout<<ss.top();
    return 0;
}