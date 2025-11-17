#include <bits/stdc++.h>
using namespace std;

int t;

long long l,r;

int main()
{
  // 请在此输入您的代码
  cin >> t;
  
  while(t--){
  	cin >> l >> r;
  	if(r < 2*l){
  		cout << 0 << endl;
  		continue;
	  }
  	long long ans = (r-(2*l)+1)*(r-(2*l)+2)/2;
  	cout << ans << endl;
  	
  }
  
  return 0;
}
