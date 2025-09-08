#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
  vector <int> v={23,10,24,78,89,45};
  int sum=0;
  int i=0;
  for(i=0;i<v.size();++i){
    sum+=v[i];
  }
  cout<<"Sum of Elements: "<<sum<<endl;
  return 0;
}


#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main()
  vector <int> v={23,10,24,78,89,45};
  int i=0,max=INT_MIN;
  while(i!=v.size()){
    if(v[i]>max){
      max=v[i];
      i++;
    }
  }
  cout<<"Max: "<<max<<endl;

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
  vector <int> v={1,3,5,7,9};
  //reverse(v.begin(),v.end());
  for(int i=v.size()-1,j=0;j<i;i--,j++){
    swap(v[i],v[j]);
  }
  for(auto i:v){
    cout<<i<<" ";
  }
  return 0;
}


#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){

}