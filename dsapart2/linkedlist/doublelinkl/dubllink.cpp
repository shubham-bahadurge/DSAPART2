#include<iostream>
using namespace std;
class node {
public:
int data;
node* next;
node* priv;
  node(int val){
    data= val;
    priv=next=NULL;
    
  }

};

class List{
public:
node* head;
node* tail;
 List(){
    head=NULL;
    tail =NULL;

 }
 void push_front(int val){
    node* newnode = new node(val);
    if(head==NULL){
        head = tail = newnode;
    }else{
        newnode->next=head;
        head->priv=newnode;
        head=newnode;
    }
}
void print (){
    node* temp = head;
    while(temp!= NULL){
        cout<<temp->data<<"->";
        temp=temp->next;
    }
    cout<<"NULL"<<endl;
}
void pop_front (){
    node* temp = head;
    head = head->next;
    if(head!=NULL){
        head->priv=NULL;
    }
    temp->next=NULL;
    delete temp;
}
};

int main (){
    List ll;
    ll.push_front(11);
    ll.push_front(12);
    ll.push_front(13);
    ll.push_front(14);
    ll.pop_front();
    ll.print();
    return 0;
}