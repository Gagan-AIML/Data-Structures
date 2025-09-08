#include<iostream>
using namespace std;

int LinearSearch(int arr[],int target,int s,int e){

  if(s>e){
    return -1;
  }
  if(arr[s]==target){
    return s;
  }

  return LinearSearch(arr,target,s+1,e);
}

int main(){
  int arr[7]={14,78,34,99,12,90,77};
  int idx=LinearSearch(arr,12,0,6);
  cout<<idx<<endl;
  return 0;
}