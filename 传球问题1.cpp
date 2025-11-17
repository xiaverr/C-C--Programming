#include <bits/stdc++.h>
using namespace std;

long long res = 0;

int n,m;

int dp[35][35];

int main()
{
  // ?????????
  cin >> n;
  cin >> m;
  
//  dp[i][j] 表示还有i次传球， 球在谁身上有几次机会。
	
  dp[0][0] = 1;
  
  for(int i = 1; i <= m; i++){
  	
  	for(int j = 0; j < n; j++){
  		dp[i][j] = dp[i-1][(j+1)%n] + dp[i-1][(j-1+n)%n];	
	}
  	
  } 
  
  cout << dp[m][0];
  return 0;
}
