#include<iostream>
using namespace std;

class party{
  public:
    int samosa;
    int methai;
    string drink;

  /*party(){
    samosa=2;
    methai=3;
    drink="Chai";
  }*/

  party(): samosa(2),methai(3),drink("Chai"){}   //Initializer List

  void print(){
    cout<<"Samosa: "<<samosa<<endl;
    cout<<"Sweets: "<<methai<<endl;
    cout<<"Drink: "<<drink<<endl;
  }

};

int main(){
  party s1,s2,s3,s4,s5;
  s1.print();


  return 0;
}