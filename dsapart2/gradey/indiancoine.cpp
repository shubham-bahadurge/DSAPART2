#include<iostream>
#include<vector>
using namespace std;
int value (vector<int> coins, int val){
    int n = coins.size();
    int ans = 0;
    for(int i =n-1;i>=0;i--){
        if(val>=coins[i]){
            ans+=val/coins[i];
            val = val%coins[i];
        }
    }
    return ans;
}
int main (){
    vector<int> coins = {1,2,5,10,50,100,500,1000,2000};
    int val = 235;
    cout<<value(coins,val);
}