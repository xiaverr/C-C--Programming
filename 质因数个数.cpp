#include <bits/stdc++.h>
using namespace std;

long long n; 

long long ans;

int main()
{
  // 请在此输入您的代码
  cin >> n;
  
  for(long long i = 2; i * i <= n; i++){
  	
  	if(n%i==0){
  		while(n%i==0){
  			n/=i;
		}
		ans++;
		
	}
//	cout << i << endl;
  }
  
  if(n > 1){
	ans++;
	} 
  cout << ans;
  return 0;
}
