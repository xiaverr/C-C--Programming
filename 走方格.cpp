#include <bits/stdc++.h>
using namespace std;

int dp[35][35];
int n,m;
int main()
{
  // 请在此输入您的代码
  cin >> n >> m;
  dp[1][0] = 1;
  for(int i = 1; i <= n; i++){
  	for(int j = 1; j <= m; j++){
  		if(i % 2 == 0 && j % 2 == 0){
  			continue;	
		}
  		dp[i][j] = 	dp[i-1][j] + dp[i][j-1];
	}
  }
  cout << dp[n][m];
  return 0;
}
