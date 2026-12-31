#include<iostream>
#include<deque>
using namespace std;
class Queue{
    deque<int> dq;
public:
void push (int val){
    dq.push_back(val);
}
void pop(){
    dq.pop_front();
}
int front(){
    return dq.front();

}

};
int main(){
    Queue q;
    q.push(12);
    q.push(132);
    q.push(1);
    q.pop();
    cout<<q.front();

}