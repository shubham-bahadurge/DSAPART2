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
        if(tail!=NULL){
            tail->next=NULL;
        }
        delete head;
        head=NULL;
        tail=NULL;
    }
 }

void push_back(int val){
 node* newnode = new node(val);
 if(head== NULL){
    head = tail = newnode;
  }
  else{
    tail->next = newnode;
    tail = newnode;
  }
}
void printlist (){
    node* temp = head;
    while(temp!=NULL){
        cout<<temp->data<<"->";
        temp= temp->next;

    }
    cout<<"NULL";
    cout<<endl;

}
int Getsize (){
   node* temp = head;
   int size = 0;
   while(temp!=NULL ){
    size +=1;
    temp = temp->next;

   }
   return size;
}

};
bool checkcycle (node* head){
    node* show = head;
    node* fast = head;
    while(fast !=NULL && fast->next!= NULL ){
        show = show->next;
        fast = fast->next->next;
        if(show==fast){
            cout<<"cycle is presant "<<endl;
            return true;
        }
    }
    cout<<"no cycle found"<<endl;
    return false;
}
void romvec (node* head){
    node* slow = head;
    node* fast = head;
    bool cycle = false;
    while(fast!=NULL && fast->next!=NULL){
        slow = slow->next;
        fast = fast->next->next;
        if(slow==fast){
            cycle = true;

            slow=head;
            break;
        }
    }
    if(!cycle){
        return;
    }
    if(slow==fast){
        while(fast->next!=slow){
            fast=fast->next;
        }
        fast->next=NULL;
        return;
    }
    node* priv;
    while(slow!=fast){
        priv = fast;
        slow=slow->next;
        fast = fast->next;
    }
    priv->next=NULL;
    return;

}
int main (){
    List ll;
    ll.push_back(12);
    ll.push_back(1);
    ll.push_back(121);
    ll.push_back(122);
    ll.tail->next=ll.head;
    romvec(ll.head);
    ll.printlist();
    

    return 0;
}