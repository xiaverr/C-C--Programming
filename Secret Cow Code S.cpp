#include <bits/stdc++.h>
using namespace std;

string s;
long long n;

int main()
{
  // 请在此输入您的代码
  cin >> s;
  cin >> n;
  
  long long  i = s.length();
  
  while(i < n){
  	i*=2;
  }
  
  while(n > s.length()){
  	if(n == i/2+1){
  		n--;
	}else{
		n = n - (i/2+1);
	}
	i = s.length();
  
	while(i < n){
	 i*=2;
	}
  }
  
  cout << s[n-1];
  
  
  
  return 0;
}
