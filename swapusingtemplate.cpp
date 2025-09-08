#include<iostream>
using namespace std;

template <typename T,typename U>

int swap(T &x,U &y){
  auto temp=x;
  x=y;
  y=temp;

  return x,y;
}

int main(){
  int a;
  int b;

  cout<<" Before Swap "<<endl;
  cout<<"Enter the 1st value: "<<endl;
  cin>>a;
  cout<<"Enter the 2nd value: "<<endl;
  cin>>b;

  swap(a,b);

  cout<<" After Swap "<<endl;;
  cout<<"First Value is: "<<a<<endl;
  cout<<"Second Value is: "<<b<<endl;

  return 0;
}