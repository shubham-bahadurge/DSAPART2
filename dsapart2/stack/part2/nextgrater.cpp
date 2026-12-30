#include<iostream>
#include<vector>
#include<stack>
using namespace std;
void next(vector<int> arr){
   int n = arr.size();
   vector<int> ans;
   stack<int> st;
   for(int i = n-1;i>=0;i--){
   
    while(!st.empty()){

    
     if(arr[i]<st.top()){
        ans.push_back(st.top());
        break;

    
    }else{
        st.pop();
    }

   }
    if(st.empty()){
        ans.push_back(-1);
    }
   st.push(arr[i]);
   }
   int m =ans.size();
  for(int i = m-1;i>=0;i--){
    cout<<ans[i]<<",";
  }
}
int main (){
    vector<int> arr = {6,8,0,1,3};
    next(arr);


}