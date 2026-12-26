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
    next = NULL;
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
    node* current = head;
    while(current!=NULL){
        node* next = current->next;
        delete current;
        current = next;
    }
    head=NULL;
    tail=NULL;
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
node* merge(node* left,node* right){
    node dummy(0);
    node* tail = &dummy;

    while(left!=NULL && right!=NULL){
        if(left->data <= right->data){
            tail->next = left;
            left = left->next;
        }else{
            tail->next = right;
            right = right->next;
        }
        tail = tail->next;
    }

    tail->next = (left!=NULL) ? left : right;
    return dummy.next;
}
node* splitlist (node* head){
    node* slow=head;
    node* fast = head;
    node* priv = NULL;
    while(fast!=NULL &&fast->next!=NULL){
        priv = slow;
        slow=slow->next;
        fast = fast->next->next;
    } 
    if(priv!=NULL){
        priv->next=NULL;
    }
   
    return slow;

}
node* mergesort (node* head){
    if(head==NULL || head->next==NULL){
        return head;
    }

   node* righthead = splitlist(head);
   node* lift =mergesort(head);
   node* right = mergesort(righthead);
   return merge(lift,right);
}
node* revers (node* head){
    node* priv = NULL;
    node* curr = head;
    while(curr!=NULL){
        node* next = curr->next;
        curr->next = priv;
        priv = curr;
        curr = next;
    }
    return priv;
}
node* zigzig(node* head){
    if(head == NULL || head->next == NULL) return head;

    node* rig = revers(splitlist(head));
    node* lif = head;
    node* tail = NULL;

    while(lif != NULL && rig != NULL){
        node* nl = lif->next;
        node* nr = rig->next;

        lif->next = rig;
        rig->next = nl;

        tail = rig;
        lif = nl;
        rig = nr;
    }
    if(tail == NULL){
        tail = head;
    }
    if(lif != NULL){
        tail->next = lif;
    }else if(rig != NULL){
        tail->next = rig;
    }
    return head;
}
int main (){
    List ll;
    ll.push_back(123);
    ll.push_back(1);
    ll.push_back(121);
    ll.push_back(122);
     ll.printlist();
    
     ll.head = zigzig(ll.head);
   
    
    ll.printlist();
    

    return 0;
}