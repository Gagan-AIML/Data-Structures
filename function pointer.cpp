#include<iostream>
using namespace std;

void func( ){
  cout<<"Hello world: \n";
}
 int main(){
  void (*ptr)();  // Function Pointer
  ptr=func;
  ptr();
  func();

  return 0;

}
