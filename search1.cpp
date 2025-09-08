#include<iostream>
using namespace std;

void search1(string str){
  if(str.length()<=1){
    cout<<str;
    return;
  }
  if(str[0]=='p' && str[1]=='i'){
    cout<<"3.14";
  search1(str.substr(2));
  }
  else{
    cout<<str[0];
  search1(str.substr(1));
  }
}

int main(){
  string str="klsdfjpifdkjfpdjfdpipipii";
  cout << "After replacing: ";
  search1(str);
  return 0;
}