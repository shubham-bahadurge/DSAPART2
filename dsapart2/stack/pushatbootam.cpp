#include<iostream>
#include<stack>
using namespace std;
void pushatbootam (stack<int> &s , int val){
    if (s.empty()){
        s.push(val);
        return;
    }
    int temp = s.top();
    s.pop();
    pushatbootam(s,val);
    s.push(temp);

}
int main (){
    stack<int> ss;
    ss.push(1);
    ss.push(12);
    ss.push(13);
    ss.push(14);
    pushatbootam(ss,2);
    while(!ss.empty()){
        cout<<ss.top()<<" ,";
        ss.pop();

    }
}