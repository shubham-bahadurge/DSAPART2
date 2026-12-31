#include<iostream>
#include<string>
using namespace std;
bool isdublicate (string str ){
    stack<int> st;
    int n = str.size();
    for(int i =0; i<n;i++){
        char ch = str[i];
        if(ch!=')'){
            st.push(str[i]);
        }
        else{
            if(st.top()=='('){
                return true;
            }
            while (st.top()!='(')
            {
                st.pop();
            }
            st.pop();
            
        }
    } return false;
}
int main (){
     string str = "(a+b((a)))";
     cout<<isdublicate(str);
    return 0;
}