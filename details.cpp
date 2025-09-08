/*wap to print student details rollno,cgpa. 
note: initilize roll and cgpa using constructor and print this detail via display function
roll and cgpa must be data member of btech class.*/

#include<iostream>
using namespace std;

class btech{

  public:
    int roll;
    float cgpa;
    btech(int r,float c){
      roll=r;
      cgpa=c;
    }

    void display(){
      cout<<"Rollno.:"<<roll<<endl;
      cout<<"Cgpa:"<<cgpa<<endl;
    }
};

int main(){
  btech s1(101,7.9);
  s1.display();
  return 0;
}

