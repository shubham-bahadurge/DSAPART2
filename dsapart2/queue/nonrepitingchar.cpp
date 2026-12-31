#include<iostream>
#include<string>
#include<queue>
using namespace std;
void nonreptingchar (string str){
    queue<char> q;
    int frq [26]= {0};
    for(int i =0;i<str.size();i++){
        char ch = str[i];
        q.push(ch);
        frq[ch-'a']++;
        while(!q.empty() && frq[q.front()-'a']>1){
            q.pop();
        }
        if(q.empty()){
            cout<<"-1";
        }else{
            cout<<q.front();
        }
    }

}
int main(){
string str ="aabccbx";
nonreptingchar(str);
}