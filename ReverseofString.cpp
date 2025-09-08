#include<iostream>
#include<stack>
#include<string>
using namespace std;

int main(){
  stack<char> s;
  string m="Hello! How are you?";
  
  for(char c: m){
    s.push(c);
  }

  string output=" ";
  while(!s.empty()){
    output+=s.top();
    s.pop();
  }
  cout<<"Reverse:"<<output<<endl;
  return 0;
}