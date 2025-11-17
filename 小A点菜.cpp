#include <bits/stdc++.h>
using namespace std;

int n;
int m;
int dp[105][10005]; 
int p[105];

int main()
{
  // 请在此输入您的代码
  cin >> n;
  cin >> m;
  
  for(int i = 1; i <= n; i++){
  	cin >> p[i];
  }
  
  for(int i = 1; i <= n; i++){
  	for(int j = 1; j <= m; j++){
	  	
	  	if(j < p[i]){
	  		dp[i][j] = dp[i-1][j];	
		}else if(j == p[i]){
			dp[i][j] = dp[i-1][j] + 1;
		}else {
			dp[i][j] = dp[i-1][j] + dp[i-1][j-p[i]];
		}
	  	
	}
  }
  
  cout << dp[n][m];
  
  return 0;
}
