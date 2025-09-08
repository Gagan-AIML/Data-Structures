#include<iostream>
using namespace std;

int BinarySearch(int arr[],int target,int end){
  int start=0;
  while(start<=end){
    int mid=(start+end)/2;

    if(arr[mid]==target){
      return mid;
    }
    else if(arr[mid]>target){
      end=mid-1;
    }
    else{
      start=mid+1;
    }
  }
  return -1;
}

int main(){
  int arr[7] = {12,14,34,77,78,90,99};
  int idx=BinarySearch(arr,77,6);
  cout<<idx<<endl;
  return 0;
}