#include<iostream>
using namespace std;

template <typename T,typename U>

auto sum(T a, U b){
  return a+b;
}

/*float sum(float a,float b){
  return a+b;
}

float sum(float a,int b){
  return a+b;
}

float sum(int a,float b){
  return a+b;
}*/

int main(){
  cout<<"Sum: "<<sum(10,10)<<endl;
  cout<<"Sum: "<<sum(10.4f,10.8f)<<endl;
  cout<<"Sum: "<<sum(10.5f,10)<<endl;
  cout<<"Sum: "<<sum(10,10.6f)<<endl;

  return 0;
}