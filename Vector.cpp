/*#include<iostream>
#include<vector>
using namespace std;
 int main(){
  vector <int> v;

  v.push_back(10);
  v.push_back(20);
  v.push_back(30);
  v.push_back(40);

  int i=0;
  while(i!=v.size() ){
    cout<<v[i]<<" ";
    i++;
  }
 }*/

/*#include<iostream>
#include<vector>
using namespace std;

int main(){
   
  vector <int> v={10,20,30,40,50};
  int i=0;
  while(i!=v.size()){
    cout<<v[i++]<<" ";
  }
  return 0;
}*/


/*#include<iostream>
#include<vector>
using namespace std;

int main(){
   
  vector <int> v={10,20,30,40,50};
  int i=4;
  while(i){
    cout<<v[--i]<<" ";
  }
  return 0;
}*/

/*#include<iostream>
#include<vector>
using namespace std;
int main(){
  vector <int> v;

  v.push_back(10);
  v.push_back(20);
  v.push_back(30);
  v.push_back(40);

  while(! v.empty() ){
    cout<<v[v.size()-1]<<" ";
    v.pop_back();
  }
  return 0;
}*/

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
  vector <int> v={23,10,24,78,89,45}

  cout<<v.front()<<endl;
  cout<<v.back()<<endl;

  cout<< *v.begin()<<endl;
  cout<< *(v.end()-1)<<endl;

  return 0;
}