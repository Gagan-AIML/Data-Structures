#include<iostream>
#include<vector>
using namespace std;

int main(){
  vector <int> *v=new vector<int>;

  int a;
  int sum=0;
  int num;
  cout<<"Enter the number of elements: "<<endl;
  cin>>a;
  cout<<"Enter the elements:"<<endl;
  for(int i=0;i<a;i++){
    cin>>num;
    v->push_back(num);
    sum+=num;
  }

  for(int i=0;i<v->size();i++){
    cout<<(*v)[i]<<endl;
  }
  cout<<"Sum of elements are: "<<sum<<endl;
  
  return 0;
  
}