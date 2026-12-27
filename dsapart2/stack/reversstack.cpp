#include<iostream>
#include<stack>
using namespace std;
void pushatb (stack<int> &st , int val){
    if(st.empty()){
        st.push(val);
        return;
    }
    int temp = st.top();
    st.pop();
    pushatb(st,val);
    st.push(temp);
}
void revers (stack<int>&st){
    if(st.empty()){
        return;
    }
    int temp =st.top();
    st.pop();
    revers(st); 
    pushatb(st,temp);
}
int main (){
    stack<int>st;
    st.push(12);
    st.push(13);
    st.push(14);
    st.push(15);
    revers(st);
    while(!st.empty()){
        cout<<st.top()<<" ";
        st.pop();
    }
    
    
    return 0;
}