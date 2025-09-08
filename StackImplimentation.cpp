#include<iostream>
#include<stack>
#define size 5
using namespace std;

class myStack{
  public:
    int arr[size];
    int ptr=-1;

    void push(int);
    void pop();
    int top();
    bool empty();
};

bool myStack::empty(){
  if(ptr==-1){
    return true;
  }
  else{
    return false;
  }
}

int myStack::top(){
  if(ptr==-1){
    cout<<"Stack is empty:\n";
    return -1;
  }
  return arr[ptr];
}

void myStack::push(int val){
  if(ptr==size-1){
    cout<<"Stack overflow: \n";
    return;
  }
  ptr++;
  arr[ptr]=val;
}

void myStack::pop(){
  if(ptr==-1){
    cout<<"Stack Underflow: \n";
    return;
  }
}

int main(){
  myStack s;

  s.push(10);
  s.push(20);
  s.push(30);
  s.push(40);
  s.push(50);
  //s.push(10);  Stack overflow

  while(!s.empty()){
    cout<<s.top()<<" ";
    s.pop();
    return 0;
  }
}