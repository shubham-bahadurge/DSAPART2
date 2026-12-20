#include<iostream>
#include<string>
using namespace std;
void parmitation (string str , string ans){
    int n = str.size();
    if(n==0){ 
        cout<<ans<<"\n";
        return;
    }
    for(int i =0;i<=n-1;i++){
       
        string nextstr = str.substr(0,i)+str.substr(i+1);
         parmitation(nextstr,ans+str[i]);
    }


}
int main(){
string str = "abc";
string ans = "";
parmitation(str,ans);
}