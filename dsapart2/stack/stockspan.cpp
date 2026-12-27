#include<iostream>
#include<vector>
#include<stack>
using namespace std;
void stockp (vector<int> stk,vector<int> &sp){
    stack<int> s;
    
    for(int i =0;i<stk.size();i++){
        while(!s.empty()&& stk[i]>=stk[s.top()]){
            s.pop();
        }
         if(s.empty()){
        sp[i]=i+1;
    }else{
        int privhig = s.top();
        sp[i]=i-privhig;
    }
     s.push(i);   // 
    }
    for(int i =0;i<sp.size();i++){
        cout<<sp[i]<<" ";
    }
    cout<<endl;
   
}
int main(){
    vector<int> stock = {100,80,60,70,60,85,100};
    vector<int> span = {0,0,0,0,0,0,0};
    stockp(stock,span);
}