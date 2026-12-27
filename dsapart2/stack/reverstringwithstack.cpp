#include<iostream>
#include<stack>
#include<string>
using namespace std;
string reversstr(string str){
    int n = str.size();
    string ans;
    stack<char>st;
    for (int i =0;i<n;i++){
        st.push(str[i]);
    }
   
    while(!st.empty()){
        ans+=st.top();
        st.pop();
        

    }
    return ans;
}
int main(){
    string str = "shubham";
    cout<<reversstr(str);
}