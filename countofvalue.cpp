/* WA template function called ToatlCount that takes an array,its size and a value of any data type as parameters.
 The function should return the number of times the value appears in the array*/

#include<iostream>
using namespace std;

template <typename T,typename U,typename V>

int totalcount(T arr[],U n,V val){
  int count=0;
  for(int i=0;i<n;i++){
    if(arr[i]==val){
      count=count+1;
    }
  }
  return count;
}

int main(){
  int arr[]={3,42,3,90,11,3};
  int size=sizeof(arr)/sizeof(int);
  int val;
  char alpha;
  cout<<"Enter the Value: "<<endl;
  cin>>val;

  cout<<"Enter the alphabet: "<<endl;
  cin>>alpha;
  cout<<"Count is: "<<totalcount(arr,size,val);

  char arr2[]={'a','i','p','p','i','o'};
  cout<<"\tCount is: "<<totalcount(arr2,6,alpha);

  return 0;
}