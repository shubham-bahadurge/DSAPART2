#include<iostream>
#include<queue>
using namespace std;
void interleave(queue<int>&q){
    int n =q.size();
    queue<int> fq;
    for(int i =0;i<n/2;i++){
        fq.push(q.front());
        q.pop();
    }
    while(!fq.empty()){
        q.push(fq.front());
        fq.pop();
        q.push(q.front());
        q.pop();
    }
}
int main(){
    queue<int> q ;
    for (int i =1;i<=10;i++){
        q.push(i);
    }
    interleave(q);
    while(!q.empty()){
        cout<<q.front();
        q.pop();

    }
}