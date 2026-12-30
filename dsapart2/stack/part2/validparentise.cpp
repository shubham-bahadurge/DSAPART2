#include<iostream>
#include<stack>
#include<string>
using namespace std;
bool validp (string str){
    int n = str.size();
    stack <char> st;
    for(int i =0;i<n;i++){
        char ch = str[i];
     
        if(ch =='[' ||ch =='('|| ch =='{' ){
            st.push(ch);
        }else
        {
            if(st.empty()){
            return false;
        }
        int top = st.top();
        if ((top=='['&& ch == ']')||
        (top=='('&& ch == ')')||
         (top=='{'&& ch == '}')){
            st.pop();
            continue;
        }else{
            return false;
        }

        }

    }
    if(!st.empty()){
        return false;
    }
   return true;

}
int main (){
    string str = "{}{}[{}]";
  
    cout<<validp(str);
}