#include<iostream>
using namespace std;

class node{
  public:
    int data;
    node* next;
    node* prev;

    node (int val):data(val),prev(NULL),next(NULL){}
};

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

void deleteSeries(node* head,int s,int e){
  node* temp=head;
  for(int i=0;i<s;i++){
    temp=temp->next;
  }
  node* current=temp;
  for(int i=s;i<e;i++){
    temp=temp->next;
  }
  current->next=temp;
  temp->prev=current;
}

void print(node* head){
  node* temp=head;
  while(temp!=NULL){
    cout<<temp->prev<<" "<< temp->data<<" "<<temp->next<<endl;
    temp=temp->next;
  }
}

int main(){
  node* head=new node(10);
  insertTail(head,20);
  insertTail(head,30);
  insertTail(head,40);
  insertTail(head,50);
  insertTail(head,60);
  insertTail(head,70);
  print(head);
  cout<<endl<<endl;

  deleteSeries(head,2,5);

  print(head);
  return 0;
}