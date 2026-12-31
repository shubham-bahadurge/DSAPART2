#include<iostream>
using namespace std;
class node {
public:
int data ;
node* next ;
  node (int val){
    data = val;
    next = NULL;
  }
};
class Queue {
public:
    node* head;
    node* tail;
   Queue(){
    head = NULL;
    tail = NULL;
   }
   void push (int val){
     node* newnode = new node(val);
    if(head == NULL){
     
      head=tail=newnode;
    }
    else{
    tail->next= newnode;
    tail = newnode;
    }

   }
   void pop(){
    if(head==NULL){
      cout<<"queue is empty";
    }
      node* temp = head;
      head = temp->next;
      temp->next=NULL;
      delete temp;
    
   }
   int front (){
    return head->data;
   }
   bool isempty(){
    if(head==NULL){
      return true;

    }else{
      return false;
    }
  }
   


};
int main (){
  Queue q;
  q.push(12);
  cout<<q.front();
  

}