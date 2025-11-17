#include <bits/stdc++.h>
using namespace std;

int n,m,k,x;

int main()
{
  // 请在此输入您的代码
  cin >> n >> m >> k >> x;
  
  int ans = 1;
  int base = 10;
  
  while(k){
  	if(k&1){
  		ans=(ans%n)*(base%n);	
	}
	base=(base%n)*(base%n);
	k = k >> 1;

  }
  
  long long res = ((x%n)+((ans%n)*(m%n)))%n; 
  
  cout << res;
  return 0;
}
