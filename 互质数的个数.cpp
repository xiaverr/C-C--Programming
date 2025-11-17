#include <bits/stdc++.h>
using namespace std;

int a,b;

int main()
{
  // 请在此输入您的代码
  cin >> a >> b;
  b--;
  
  int ans = 1;
  int base = a;
  
  while(b){
  	
  	if(b&1){
  		ans = (ans%998244353)*(base%998244353);
	}
	
	base = (base%998244353)*(base%998244353);
  	
  	b = b >> 1; 
  }
  
  
  int t = 0;
  
  for(int i = 2; i * i <= a; i++){
  	if(a%i==0){
  		t++;
  		while(a%i==0){
  			a/=i;
		}
	}
  }
  
  if(a > 0){
  	t++;
  }
  
  int res = ((ans%998244353)*((t)%998244353))%998244353;
  
  
  cout << res;
  return 0;
}
