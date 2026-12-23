#include<iostream>
#include<string>
using namespace std ;
int grid(int n ,int m,int r,int c){
    if(r == n-1 && c == m-1){
        return 1;
    }
    if (r >= n || c >= m) {
        return 0;
    }
   int v1 =  grid(n,m,r+1,c);
   int v2 =  grid(n,m,r,c+1);
    return v1 + v2;
}
int main(){
    int n =3;
    int m =3;
    int curr = 0;
    int curc = 0;
    cout<<grid(n,m,curr,curc);
    return 0;

}