#include<iostream>
using namespace std;

class btech{
  public:
    int roll;
    float cgpa;

    btech(){}   //default constructor

    btech(int r,float f): roll(r),cgpa(f){}   //parameterized constructor

    btech(btech &obj){    //shallow copy constructor
      this->roll=7;
      this->cgpa=8.9;
    }
};

int main(){

  btech s1;
  btech s2(19,7.98);
  btech s3(s1);

  cout<<"Roll: "<<s1.roll<<endl;
  cout<<"CGPA: "<<s1.cgpa<<endl;

  cout<<"Roll: "<<s2.roll<<endl;
  cout<<"CGPA: "<<s2.cgpa<<endl;

  cout<<"Roll: "<<s3.roll<<endl;
  cout<<"CGPA: "<<s3.cgpa<<endl;

  return 0;
}