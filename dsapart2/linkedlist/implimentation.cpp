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
public:
    node* head;
    node* tail;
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
   void search (int targ){
    node* temp = head;
    int indx =0;
    while(temp!=NULL){
        if(temp->data==targ){
            cout<<targ <<" "<<"is at position "<<indx<<endl;
            return;

        }
        indx++;
        temp=temp->next;
    }
    cout<<"element not fount"<<endl;
    
    
   }
   int helper (node* temp , int key){
    if(temp==NULL){
        return-1;
    }
    if(temp->data==key){
        return 0;
    }
    
    int inedx = helper(temp->next,key);
    if(inedx==-1){
        return -1;
    }
    
        return inedx+1;
    
   }
   int seacrhr (int key){
    return helper(head,key);
   }
   void reverslist (){
    node* p = NULL;
    node* c = head;
    
    while(c!=NULL){
        node*next = c->next;
        c->next=p;
        p=c;
        c=next;
    }
    head = p;
   }
   int getsize (){
    node* temp = head;
    int size =0;
    while(temp!=NULL){
        temp=temp->next;
        size+=1;
    }
    return size;
   }
   void dletenth (int n ){
    node*temp = head;
    int size = getsize();
    for (int i =1;i<(size-n);i++){
        temp=temp->next;
    }
     if(n==1){
        tail=temp;
    }
    temp->next=temp->next->next;
   
   }
   
};

int main (){
    List ll;
    ll.push_back(33);
    ll.push_back(19);
    ll.push_back(11);
    ll.push_frount(25);
    ll.dletenth(1);
    ll.printlist();
    cout<<ll.tail->data;
   
    
    return 0;
}