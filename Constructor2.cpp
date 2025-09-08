#include<iostream>
using namespace std;

class Data{
  public:
    int age;
    string name;
    Data(){
      cout<<"Hello,Bolo..!"<<endl;
    }
    Data(int age,string name){
      this->age=age;
      this->name=name;
    }
    void getData(void){
      cout<<"name: ";  cin>>name;
      cout<<"age: ";   cin>>age;
    }
    void Print(void);
};

void Data::Print(){
  cout<<"Name: "<<name<<endl;
  cout<<"Age: "<<age<<endl;
}

int main(){
  Data acc;
  acc.getData();
  acc.Print();
  return 0;
}