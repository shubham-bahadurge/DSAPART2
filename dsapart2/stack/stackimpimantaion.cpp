#include<iostream>
#include<vector>
using namespace std;
class Stack {
vector<int> st;
public:
void push (int val){
    st.push_back(val);
}
void pop (){
    if(isEmpty()){
        cout<<"stack is empty";
        return;
    }
   st.pop_back();
}
int top (){
     if(isEmpty()){
        cout<<"stack is empty";
        return 0;
    }
    int lindx =st.size()-1;
    return st[lindx];
}
bool isEmpty (){
    if (st.size()!=0){
        return false;

    }else {
        return true;
    }
}

};
int main (){
    Stack ss;
    ss.push(12);
    ss.push(11);
    ss.push(12);

    ss.pop();
    cout<<ss.top()<<endl;
    cout<<ss.isEmpty();
    while(!ss.isEmpty()){
        cout<<ss.top()<<endl;
        ss.pop();
    }
   return 0;
}