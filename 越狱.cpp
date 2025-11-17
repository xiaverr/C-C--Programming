#include <bits/stdc++.h>
using namespace std;

long long n,m;

long long mi(long long x, long long y){
	
	long long a = x;
	long long ans = 1;
	while(y){
		if(y&1){
			ans = (ans*a)%100003;
		}
		a = (a*a)%100003;
		y >>= 1;
	}
	return ans;
}

int main()
{
  // 请在此输入您的代码
  cin >> m;
  cin >> n;
  
  long long ans =((mi(m,n) - ((m%100003) * mi(m-1,n-1))%100003)+100003)%100003 ;
  

  
  cout << ans;
  
  return 0;
}
