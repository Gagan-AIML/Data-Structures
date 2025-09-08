#include<iostream>
using namespace std;

void BubbleSort(int arr[],int size){
  int i=0;
  while(i<size){
    for(int j=0;j<size;j++){
      if(arr[j]>arr[j+1]){
        swap(arr[i],arr[j]);
      }
    }
    i++;
  }
}

int main(){
  int arr[7]={14,78,34,99,12,90,77};
  int idx=BubbleSort(arr,12,0,6);
  cout<<idx<<endl;
  return 0;
}