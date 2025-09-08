#include<iostream>
using namespace std;

class node{
  public:
    int data;
    node* next;
    node* prev;

    node (int val):data(val),prev(NULL),next(NULL){}
};

void print(node* head){
  node* temp=head;
  while(temp!=NULL){
    cout<<"Prev: "<<temp->prev<<" Data: "<<temp->data<<" Next: "<<temp->next<<endl;
    temp=temp->next;
  }
}

void insertTail(node* &head,int val){
  node* newnode=new node(val);

  if(head==NULL){
    head=newnode;
    return;
  }
  node* temp=head;
  while(temp->next!=NULL){
    temp=temp->next;
  }
  newnode->prev=temp;
  temp->next=newnode;
}

int main(){
  node* head=new node(10);
  insertTail(head,20);
  insertTail(head,30);
  insertTail(head,40);
  insertTail(head,50);

  print(head);

  return 0;
}