//Array
#include<bits/stdc++.h>
using namespace std;

int main(){
  int arr[5]={10,20,30,40,50};
  cout<<arr<<endl;   //array name is constant pointer
  cout<<arr[2]<<endl;

  int num1=20;
  int num2=30;
  int *ptr=&num1;
  cout<<ptr<<endl;
  ptr++;   //pointer arthimatic
  cout<<ptr<<endl;

  int i=0;
  while(i!=5){
    //printf("%d \t",&arr[i]);
    //printf("%d \t",arr+i);
    //printf("%d \t",*arr+i);
    printf("%d \t",*(arr+i));
    i++;
  }
  return 0;

}
