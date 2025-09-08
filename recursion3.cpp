#include<iostream>
using namespace std;

int sum(int arr[],int num){
  if(num==0){
    return 0;
  }
  else{
    return arr[0]+sum(arr+1,num-1);
  }
}

int main(){

  int arr[5]={10,12,45,23,77};
  sum(arr,5);
  cout<<"Sum of array elements: "<<sum(arr,5);
  return 0;

}