#include<iostream>
using namespace std;

//padding: It is a concept to add some extra byte of memory for better execution

class btech{
  int roll;
  char ch1;
  double cgpa;
  char section;
};

int main(){
  btech s1;
  cout<<sizeof(s1);
}