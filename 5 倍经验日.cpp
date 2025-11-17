#include <bits/stdc++.h>
using namespace std;

int n,x;

int lose[1005];
int win[1005];
int use[1005];

int dp[1005][1005];

int main()
{
  // 请在此输入您的代码
  
  cin >> n;
  cin >> x;
  
  for(int i = 1; i <= n; i++){
  	cin >> lose[i];
  	cin >> win[i];
  	cin >> use[i];
  }
  
  for(int i = 1; i <= n; i++){
  	
  	for(int j = 0; j <= x; j++){
  		
  		if(j < use[i]){
  			dp[i][j] = dp[i-1][j] + lose[i];	
		}else{
			dp[i][j] = max(dp[i-1][j]+lose[i],dp[i-1][j-use[i]]+win[i]);
		}
  		
	}
  	
  }
  
  cout << dp[n][x]*5L;
  
  
  
  
  
  return 0;
}
