//wap to search element in an array and return the index must use recursive approach
#include<iostream>
using namespace std;

int search(int arr,int n,int a,){
  static int i=0;
  if(n==0){
    return -1;
  }
  if(arr[0]==a){
    return i;
  }
search(arr+1,n-1,a);
}

int main(){
  int a;
  cout<<"enter the element: "<<endl;
  cin>>a;
  int arr[5]={10,12,45,23,77};
  int n=sizeof(arr)/sizeof(int);
  search(arr[n],n,a);
  cout<<"Index of the Element is: "<<search(arr[n],n,a);
  return 0;
}