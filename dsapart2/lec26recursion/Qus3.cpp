#include<iostream>
#include<string>
using namespace std;
int fp(int n){
    if( n==1|| n==2){
return n;
    }
    return fp(n-1)+(n-1)*fp(n-2);
}
int main (){
    cout<<fp(3);
    return 0;

}