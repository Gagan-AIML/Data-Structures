#include<iostream>
using namespace std;

class node{
  int data;
  node* next;
  node* prev;

  node (int d): data(d),prev(NULL),next(NULL){}
};

void print(node* head){
  node* temp=head;
  while(temp!=NULL){
    cout<<temp->data<<endl;
    temp=temp->next;
  }
}

void palindrome(node* head){
  //1221
  node* temp=head;
  node* curr=head;
  while(curr->next!=NULL){
    curr=curr->next;
  }
  while(temp!=curr){
    if(temp->data==curr->data){
      return true;
    }
    else{
      return false;
    }
  }
}

int main(){
  node* n1=new node(1);

  node* n2=new node(2);
  n1->next=n2;
  n2->prev=n1;
  node* n3=new node(2);
  n2->next=n3;
  n3->prev=n2;
  node* n4=new node(1);
  n3->next=n4;
  n4->prev=n3;

  palindrome(n1);
  return 0;

}