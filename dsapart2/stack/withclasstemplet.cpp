#include<iostream>
#include<vector>
#include<string>
using namespace std;
 template < class T>
class Stack {
vector<T>vec;
public:
void push (T val){
    vec.push_back(val);
}
void pop (){
    if(isEmpty()){
        cout<<"stack is empty";
    }
    vec.pop_back();
}
T top (){
    int indx = vec.size()-1;
    return vec[indx];
}
bool isEmpty (){
    if(vec.size()!=0){
        return false;
    }
    return true;
}
};
int main (){
    Stack<char> ss;
    ss.push('a');
    ss.push('b');
    ss.push('c');
    while(!ss.isEmpty()){
        cout<<ss.top()<<" ";
        ss.pop();
    }

    return 0;

}