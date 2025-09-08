#include<iostream>
using namespace std;

class btech{
  public:
    int nonStatic;
    static int staticVar;   //static variable
    
    btech():nonStatic(10){}
    static void staticFun(){
      cout<<"I am static Method: "<<endl;
      cout<<"Static var: "<<staticVar<<endl;
      //cout<<"Non-static var: "<<nonStatic<<endl;   //error
    }
    void nonstaticFun(){
      cout<<"I am non-static Method: "<<endl;
      cout<<"Static var: "<<staticVar<<endl;
      cout<<"Non-static var: "<<nonStatic<<endl;
    }
};

//void btech::staticFun();
int btech::staticVar=2;    //global initialization is mandatory

int main(){
  btech s1,s2;
  
  
  s1.nonstaticFun();
  s1.staticFun();

  return 0;
}