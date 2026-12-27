#include<iostream>
using namespace std;
template <class T>
class node {
public:
T data;
node<T>* next ;
 node (T val){
    data = val ;
    next = NULL;
 }
};
template <class T>
class Stack {
node<T>*head;
public:
 Stack(){
    head = NULL;
 }
void push (T val){
    node<T>* newnode = new node<T>(val);
    if (head==NULL){
        head=newnode;
    }
    else
    {
       newnode->next=head;
       head=newnode; 
    }
}
void pop (){
    if(head==NULL){
        cout<<"stack is empty";
        return;
    }
    node<T> *temp = head;
    head = head->next;
    temp->next = NULL;
    delete temp;
    
}
T top (){
    return head->data;
}


};
int main (){
    Stack<int> ss;
    ss.push(12);
   cout<< ss.top();
    return 0;
}