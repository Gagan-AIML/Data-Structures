#include<iostream>
using namespace std;

int num=10;

int main(){
  int num=20;
  int *ptr=&num;
  int &x=num;

  cout<<num<<endl;  //20
  cout<<ptr<<endl;  // Address of num
  cout<<x<<endl;    // 20

  cout<< ::num<<endl;   //we need to use scope resolution operator to print global value  //10

  cout<< **(&ptr)<<endl;  //20
  cout<< *(&num)<<endl;   //20

  cout<<ptr<<endl;   //address of num
  cout<<&num<<endl;  //address of num
  cout<< *(ptr)<<endl;  //address of num
  
  int **pptr=&ptr;  //double pointer or pointer to pointer
  return 0;
}
// Variables are same as containers which is used to store any type of data.
// Pointer as special type of variable which is use to store address of another variable.
//Reference [&]: It return the address of given variable.
//De-Reference[*]: It return value at given address.
//Types of Pointers:
  //1. Null Pointer: Pointer Initialize with nullptr is called NULL pointer.
  //-it is good practice to initialize pointer with NULL to avoid wild pointer.

  //2. Void pointer: Pointer define using void keyword is called void pointer.
  //Syntax: void * ptr_name=NULL;
  //-It also known as generic pointer.

  //3. Dangling Pointer: Pointer which indicate memory which is deallocated.

//Constant Variable is defined using const keyword.
//-we can not override the value of constant variable.

  //4. Constant Pointer: constant pointer is same as constant variable.
  //Syntax: const data_type * ptr_name = &variable_name;

//Pointer of Pointer:It is also known as double pointer,use to store address of any pointer:
//Syntax: data_type ** pointer_name=&another_pointer_name;

//Pointer to Function