//System Information
//Memory Management Information
//Built-In Information
//Important Dec[n]

#include<iostream>

//Symbolic Constant Dec[n]
//Pre-processor Declaration
//Function Prototype Dec[n]
using namespace std;
//Namespace dec[n]
//main dec[n]

void swap(int *x,int *y){
  int temp;
  temp=*x;
  *x=*y;
  *y=temp;
}

int main(){
  int a,b;
  a=5,b=6;
  swap(&a,&b);
  int &r; //Error
  int &r=a; //correct
  cout<<"a: "<<a<<",b: "<<b;
  return 0;
}