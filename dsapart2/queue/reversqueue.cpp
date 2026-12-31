#include<iostream>
#include<stack>
#include<queue>
using namespace std;
void reversq(queue<int> &q){
stack<int> st;
while(!q.empty()){
    st.push(q.front());
    q.pop();
}
while(!st.empty()){
    q.push(st.top());
    st.pop();
}
}
int main(){
    queue <int> q;
    for (int i =0 ;i<=5;i++){
        q.push(i);
    }
reversq(q);
    for (int i =0 ;i<=5;i++){
        cout<<q.front();
        q.pop();
    }
}