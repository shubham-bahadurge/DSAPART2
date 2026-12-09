#include<iostream>
#include<string>
using namespace std;
void Rdp(string str ,string ans , int i , int map[26]){
if( i == str.size()){
    cout<<ans << '\n';
    return;

}
char ch = str[i];
int mapIND = (int)(ch -'a');
if (map[mapIND]){
    Rdp(str,ans, i+1,map);
}
else{
    map[mapIND] = true;
 Rdp(str,ans+str[i], i+1,map);

}
    }
int main(){
   string str = "aaabbb";
   string ans = "";
 int map[26]= {false};
 Rdp(str,ans,0,map);
    return 0;

}