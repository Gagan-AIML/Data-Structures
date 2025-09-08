#include<iostream>
using namespace std;

void func(int num){
  if(num>5){
    return;
  }

  std::cout<<num<<std::endl;   //output: 1 2 3 4 5
  func(num+1);
}

int main(){
  func(1);
  return 0;
}

/*#include<iostream>
using namespace std;

void func(int num){
  if(num>5){
    return;
  }

  func(num+1);
  std::cout<<num<<std::endl;   output: 5 4 3 2 1
}

int main(){
  func(1);
  return 0;
}*/