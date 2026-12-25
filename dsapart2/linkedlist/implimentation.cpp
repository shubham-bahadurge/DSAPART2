#include<iostream>
using namespace std;
class node{
    int data;
    node* next;
public:
  node(int val){
    data = val;
    next =NULL;
  }
};
class List{
    node* head;
    node* tail;
public:
   List(){
    head = NULL;
    tail = NULL;
   }
   void push_back (int val){
    node* newnode = new node(val);
    if(head==NULL){
        head=tail=newnode;
    }else
    {
        newnode->next = head;
        head = newnode;
    }
   }
   
};
int main (){
    List ll();
    return 0;
}