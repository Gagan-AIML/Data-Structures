#include<iostream>
using namespace std;

class btech{
  public:
    int roll;
    float cgpa;

    btech(): roll(555),cgpa(8.8){}   //default constructor

    void print(){
      cout<<"Address using this keyeord: "<<this<<endl;
    }
};

int main(){
  btech s1;
  cout<<"Address of s1: "<<&s1<<endl;
  cout<<"Roll: "<<s1.roll<<endl;
  cout<<"CGPA: "<<s1.cgpa<<endl;
  s1.print();

  btech s2;
  cout<<"Address of s2: "<<&s2<<endl;
  cout<<"Roll: "<<s1.roll<<endl;
  cout<<"CGPA: "<<s1.cgpa<<endl;
  s2.print();
  
  return 0;
}