#include <bits/stdc++.h>
using namespace std;

int n;
int w[105];
int t;
int dp[105][100005];
int main()
{
  // 请在此输入您的代码
  cin >> n;
  
  for(int i = 1; i <= n; i++){
  	cin >> w[i];
  	t+=w[i];
  }
  dp[0][0]=1;
  for(int i = 1; i <= n; i++){
  	dp[i][0]=1;
  	for(int j = 1; j <= t; j++){
  		dp[i][j] = dp[i-1][j];
  		dp[i][j] = max(dp[i][j],dp[i-1][abs(j-w[i])]);
		
		if(j+w[i] <= t){
			dp[i][j] = max(dp[i][j],dp[i-1][j+w[i]]);
		}
  		
	}
  }
  int ans = 0;
  for(int j = 1; j <= t; j++){
  	if(dp[n][j] == 1){
  		ans++;
	  }
  }
  
  cout << ans;
  return 0;
}
