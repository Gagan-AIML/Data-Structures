#include<iostream>
using namespace std;

int main(){
  char *ptr[3]={"We","are","coders"};

  int i=0;
  while(i<3){
    cout<<*(ptr+i)<<endl;
    i++;
  }

  cout<<*ptr<<endl;
  cout<<*(ptr+1)<<endl;
  cout<<*(ptr+2)<<endl;
  cout<<*(ptr+2)+3<<endl;

  return 0;

}