#include<iostream>
using namespace std;

int main(){
  int *p;
  p=(int *)malloc(sizeof(int));
  //p= new int;
  *p=40;
  printf("%d\n",*p);
  //delete p;
  free(p);
  return 0;
}