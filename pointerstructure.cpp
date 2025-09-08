#include<iostream>
#include<stdio.h>
#include<stdlib.h>
using namespace std;

struct Data{
  int a;
  float b;
};

struct Data *p;

int main(){
  //p=(struct Data*)malloc(sizeof(struct Data)); 
  p=new Data;
  (*p).a=10;
  p->b=12.4;
  cout<<(*p).a<<"\t"<<p->b;
  free(p);
  return 0;
}