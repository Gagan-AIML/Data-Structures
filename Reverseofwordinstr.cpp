#include<iostream>
#include<stack>
#include<string>
using namespace std;

int main(){
  stack<char> s;
  string str="Hello! How are you?"; 

  for(int i=0;i<str.length();i++){
    if(str[i]!=' '){
      s.push(str[i]);
    }
    else{
      while(!s.empty()){
        cout<<s.top();
        s.pop();
      }
      cout<<" ";
    }
  }
  while(!s.empty()){
    cout<<s.top();
    s.pop();
  }
  return 0;
}