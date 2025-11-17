#include <bits/stdc++.h>
using namespace std;

string a,b;
int cnt[1000];

int main()
{
  // ?????????
  getline(cin,a);
  getline(cin,b);

  for(int i  = 0; i < b.length(); i++){
  	cnt[b[i]-' ']=1;
  }
  
  for(int i  = 0; i < a.length(); i++){
  	
  	if(cnt[a[i]-' '] == 0){
		cout << a[i];
	}
  	
  }
  
  return 0;
}
