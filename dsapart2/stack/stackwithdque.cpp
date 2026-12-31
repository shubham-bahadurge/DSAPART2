#include<iostream>
#include<deque>
using namespace std;
class Stack {
    deque<int> dq;
public:
void push (int val){
    dq.push_front(val);

}  
void pop(){
    dq.pop_front();
}  
int front (){
    return dq.front();
}
};
int main (){
    Stack s ;
    s.push(12);
    s.push(13);


    s.push(14);
    s.pop();
    cout<<s.front();

}