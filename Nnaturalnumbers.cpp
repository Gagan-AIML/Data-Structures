#include<iostream>
using namespace std;

int sum(int n){
  if(n==0 || n==1){
    return n;
  }
  else{
    return n+sum(n-1);
  }
}

int main(){
  int n;
  cout<<"Enter the number: "<<endl;
  cin>>n;
  cout<<"Sum of First "<<n<<" natural numbers are: "<<sum(n)<<endl;
  return 0;
}