#include<iostream>
using namespace std;

void func(int x,int y){
  int sum=x+y;
  cout<<"Sum: "<<sum<<endl;
}

int main(){
  int num1=10;
  int num2=20;
  //int sum;
  void (*ptr)(int,int);
  func(num1,num2);
  return 0;
}