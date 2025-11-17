#include <bits/stdc++.h>
using namespace std;

int x,y; 

int main()
{
  // 请在此输入您的代码
  
  cin >> x;
  cin >> y;
  int j = x*y;
  long long ans = 0;
  for(int i = 1; i <= sqrt(j); i++){
  	
  	if(j%i==0){
  		int k = j/i;
  		
  		if(__gcd(i,k) == x){
  			ans+=2;	
		}
	}
  	
  }
  
  if(x == y){
  	ans--;
  }
  
  cout << ans;
  
  return 0;
}
