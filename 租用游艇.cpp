#include <bits/stdc++.h>
using namespace std;

int n;
int c[205][205];
int dp[205];

int main()
{
  // ?????????
  cin >> n;
  
  for(int i = 1; i < n; i++){
  	for(int j = i+1; j <= n; j++){
  		cin >> c[i][j];
		c[j][i] = c[i][j];
	}
  }
  for(int i = 1; i <= n; i++){
  	dp[i] = 9999999;
  }
  dp[1] = 0;
  for(int i = 1; i <= n; i++){
  	for(int j = 1; j < i; j++){
  		dp[i]  = min(dp[j]+c[j][i],dp[i]);	
	}
  }
  
  cout << dp[n];
  return 0;
}
