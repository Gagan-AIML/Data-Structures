#include<iostream>
#include<stdio.h>
#include<stdlib.h>
using namespace std;

int main(){
  int n;
  scanf("%d",&n);
  int *p=(int *)malloc(n*sizeof(int));
  //int *p=new int(n);
  if(p==NULL){
    cout<<"Memory Allocation Failed..!"<<endl;
    exit(1);
  }
  else{
    for(int i=0;i<n;i++){
      scanf("%d",p+1);
    }
    for(int i=0;i<n;i++){
      printf("%d\t",*(p+1));
    }
  }
  free(p);
  //Delete(p);
  return 0;
}