//malloc():malloc stands for memory allocation,it allocate memory dynamically.
//-it allocate memory in bytes.
//-we have to pass numberr of bytes we need to allocate dynamically.

#include<iostream>
#include<stdlib.h>
using namespace std;

int main(){

  int *ptr=(int *)malloc(sizeof(int)*5);

  if(ptr!=NULL){
    cout<<"Memory allocated successfully: \n";
  }
  else{
    cout<<"Fail to allocated";
  }
  /*for(int i=0;i<5;i++){
      scanf("%d",ptr+1);
  }
  for(int i=0;i<5;i++){
    printf("%d\t",*(ptr+1));
  }*/

  free(ptr);    //use to deallocate memory which is allocated by malloc.
  ptr=NULL;    //use to avoid dangling pointer.
  cout<<ptr<<endl;
  return 0;
}