#include<iostream>
#include<list>
#include<iterator>
using namespace std;
void printlist (list<int> ll){
    list<int>::iterator itr;
    for(itr=ll.begin(); itr!=ll.end();itr++){
        cout<<*itr;
    }
}

int main (){
    list<int> ll;
    ll.push_back(12);
    printlist(ll);
    cout<<ll.front();
    
}