#include<iostream>
using namespace std;

int factorial(int num){
  if(num==0 || num==1){
    return 1;
  }
  else{
    return num*factorial(num-1);
  }
}

int main(){
  int num;
  cout<<"Enter a number: "<<endl;
  cin>>num;
  factorial(num);
  cout<<"Factorial is: "<<factorial(num)<<endl;
  return 0;
}