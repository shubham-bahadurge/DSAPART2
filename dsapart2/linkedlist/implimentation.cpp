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
  ~node (){
    
    if(next!=NULL){
       
        delete next;
        next = NULL;
    }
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
   ~List (){
    
    if(head!=NULL){
       
        delete head;
        head = NULL;
    }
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
    cout<<"NULL"<<endl;
   }
   void insert_middle (int val ,int pos){
    if(pos==0){
        cout<<"position is INVALID";
        return;
    }
    node* newnode = new node(val);
    node* temp = head;
    for (int i =0;i<=pos-1;i++){
        if(temp==NULL){
            cout<<"position is INVALID";
            return;
        }
        temp=temp->next;
    }
    newnode->next=temp->next;
    temp->next=newnode;

   }
   void pop_front(){
    if(head==NULL){
        cout<<"list is empty";
        return;
    }
    node* temp = head;
    head = head->next;
    temp->next = NULL;
    delete temp;
   }
   void pop_back (){
    node* temp = head;
    while ( temp->next->next!=NULL){
        temp=temp->next;
    }
    temp->next = NULL;
    delete tail;
    tail = temp;
   }
   
};
int main (){
    List ll;
    ll.push_back(33);
    ll.push_back(19);
    ll.push_back(11);
    ll.push_frount(25);
    ll.pop_front();
    ll.pop_back();
    ll.printlist();
   
    
    return 0;
}