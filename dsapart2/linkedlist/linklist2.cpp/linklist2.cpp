#include<iostream>
using namespace std;
class node {
    public :
    int data;
    node* next;
node(int val){
   data = val;
   next = NULL;
}
~node(){
    if(next!=NULL){
        delete next;
        next = NULL;
    }
}
};
class List{
public :
node* head;
node* tail;
 List(){
    head=NULL;
    tail=NULL;
 }
 ~List(){
    if(head!=NULL){
        delete head;
        head=NULL;
    }
 }
};
int main (){
    List ll;

    return 0;
}