#include<iostream>
using namespace std;

 class btech{
  public:
    int roll;
    float cgpa;

    btech(){
      cout<<"Constructor having no parameter.\n";
    }

    btech(int r){
      cout<<"constructor having one parameter.\n";
    }

    btech(int r,float c){   // parameterized constructor
      cout<<"Constructor having two parameter.\n";
    }

    ~btech(){
      cout<<"Distructor Call\n";
    }
 };

 int main(){
  btech s1(19,7.98);
  btech s2(19);
  btech s3;
  btech* s4=new btech;

  delete s4;

  return 0;
 }