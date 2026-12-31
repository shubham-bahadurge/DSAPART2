#include<iostream>
#include<vector>
using namespace std ; 
int maxareahistogram (vector<int> arr){
    int n = arr.size();
    vector<int> nsl;
    vector<int> nsr(n,1);
    stack<int> sl;
   
    int maxa = -1;

  
    for(int i =0; i<n;i++){
        while(!sl.empty()){
        if(arr[sl.top()]<arr[i]){
            nsl.push_back(sl.top());
            break;

        }
        sl.pop();
    }
    if(sl.empty()){
            nsl.push_back(-1);
        }
        sl.push(i);
    }
    while(!sl.empty()){
        sl.pop();
    }
    for(int i =n-1; i>=0;i--){
        while(!sl.empty()){
        if(arr[sl.top()]<arr[i]){
            nsr[i] =sl.top();
            break;

        }
        sl.pop();
    }
    if(sl.empty()){
            nsr[i]=n;
        }
        sl.push(i);
    }

    for(int i =0;i<n;i++){    
        int area = arr[i]*(nsr[i]-nsl[i]-1);
        maxa = max(area,maxa);
       
    }
    return maxa;
}
int main (){
    vector<int> hight = {0,9};
   cout<< maxareahistogram(hight);
    return 0;

}