#include<iostream>
using namespace std;

class btech{
  public:
    int roll;
    float cgpa;    //data members

    btech(){}

    btech(int r,float f): roll(r),cgpa(f){}

};

int main(){
  btech s1;
  btech s2(19,7.98);

  cout<<"Roll: "<<s2.roll<<endl;
  cout<<"CGPA: "<<s2.cgpa<<endl;
  
  btech s3(s2);
  cout<<"Roll: "<<s3.roll<<endl;
  cout<<"CGPA: "<<s3.cgpa<<endl;

  btech s4=s3;
  cout<<"Roll: "<<s4.roll<<endl;
  cout<<"CGPA: "<<s4.cgpa<<endl;

  return 0;
}