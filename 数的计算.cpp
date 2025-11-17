#include <bits/stdc++.h>
using namespace std;

int n;
int dp[1005];
int main()
{
  // 请在此输入您的代码
  
  cin >> n;
  
  for(int i = 1; i <= n; i++ ){
  	dp[i] = 1;
  }
  
  for(int i = 1; i <= n; i++){
  	
  	for(int j = 1; j <= i/2; j++){
  		dp[i] += dp[j];	
	}
  	
  }
  
  cout << dp[n]; 
  
  return 0;
}
