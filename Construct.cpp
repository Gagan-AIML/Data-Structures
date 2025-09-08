/*wap to take name,roll,and cgpa of two students and print it
note:take data using getdata() function and print it using putdata() function.*/
#include<iostream>
using namespace std;

class Student{

  public:
    string name;
    int roll;
    float cgpa;

    void getdata(){
      cout<<"Enter your name: ";
      // cin>>name it gives error due to single word error
      getline(cin,name);
      cout<<"Enter rollnumer: ";
      cin>>roll;
      cout<<"Enter CGPA: ";
      cin>>cgpa;
      cin.ignore();
    }

    void putdata(){
      cout<<"Student Details"<<endl;
      cout<<"Name: "<<name<<endl;
      cout<<"Roll: "<<roll<<endl;
      cout<<"CGPA: "<<cgpa<<endl;
    }
};

int main(){
  Student s1,s2;
  
  cout<<"Details of Student 1"<<endl;
  s1.getdata();
  cout<<"Details of Student 2"<<endl;
  s2.getdata();

  cout<<"Displaying Details of Students"<<endl;
  s1.putdata();
  s2.putdata();
}
//input buffer