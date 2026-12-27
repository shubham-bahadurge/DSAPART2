#include<iostream>
#include<stack>
using namespace std;
int main (){
    stack<int> st;
    st.push(12);
    st.push(13);
    st.push(14);
    st.pop();
    cout<<st.top();
    return 0;
}