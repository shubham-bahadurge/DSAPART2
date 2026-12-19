#include<iostream>
#include<string>
using namespace std;
void bt (int n,int last,string ans){
    if (n==0){
        cout<<ans<<endl;
        return;
    }
    if(last!=1){
        bt(n-1,0,ans+'0');
        bt(n-1,1,ans+'1');

    }else{
         bt(n-1,0,ans+'0');
    }

}
int main (){
    string ans = "";
    bt(3,0,ans);
    return 0;
}