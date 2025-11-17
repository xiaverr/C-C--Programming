#include <bits/stdc++.h>
using namespace std;

int n,v;
int w[1005];
int c[1005];
int dp[1005][1005];

int main()
{
  // ?????????
  cin >> n;
  cin >> v;
  
  for(int i = 1; i <= n; i++){
  	cin >> c[i];
  	cin >> w[i];
  }
  
  for(int i = 1; i <= n; i++){
  	for(int j = 1; j <= v; j++){
  		if(c[i] > j){
  			dp[i][j] = dp[i-1][j];
		}else{
			dp[i][j] = max(dp[i-1][j],dp[i-1][j-c[i]]+w[i]);
		}
	  }
  }
  
  cout << dp[n][v];
  
  return 0;
}
