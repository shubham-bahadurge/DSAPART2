#include<iostream>
using namespace std;
class node{
public:
    int data;
    node* next;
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
   void push_frount (int val){
    node* newnode = new node(val);
    if(head==NULL){
        head=tail=newnode;
    }else
    {
        newnode->next = head;
        head = newnode;
    }
   }
   void push_back (int val){
    node* newnode = new node(val);
    if(head==NULL){
        head=tail=newnode;
    }else
    {
        tail->next = newnode;
        tail = newnode;
    }
   }
   void printlist (){
    node* temp = head;
    while(temp!=NULL){
        cout<<temp->data<<"->";
        temp = temp->next;
    }
    cout<<"NULL";
   }
   
};
int main (){
    List ll;
    ll.push_back(33);
    ll.push_back(19);
    ll.push_back(11);
    ll.push_frount(25);
    ll.printlist();
    return 0;
}