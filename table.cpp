#include<iostream>
using namespace std;

void func(int a,int i){
  if(i>10){
    return ;
  }
  cout<<a<<"x"<<i<<"="<<a*i<<endl;
  func(a,i+1);
}

int main(){
  int a;
  cout<<"Enter the number: "<<endl;
  cin>>a;
  func(a,1);
  return 0;
}