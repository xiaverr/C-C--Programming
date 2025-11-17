#include <bits/stdc++.h>
using namespace std;

int n,m;
int cnt[2005][2005];
long long dp[2005][2005];

int main()
{
  // ?????????
  
  cin >> n;
  cin >> m;
  
  for(int i = 1; i <= m; i++){
  	
  	for(int j = 1; j <= n; j++){
		cin >> cnt[i][j];
	}
	
  }
  
  for(int i = 1; i <= n; i++){
  	
  	for(int j = 1; j<=m; j++){
  		long long time=2000000000000L;
  		
  		time = min(time,dp[i-1][j]);
  		time = min(time,dp[i-1][(j-2+m)%(m)+1]);
  		dp[i][j] = time + cnt[j][i];
	}
  	
  }
  
  long long time=2000000000000L;
  
  for(int i = 1; i <= m; i++){
  	if(time > dp[n][i]){
  		time = dp[n][i];
	}
  
  }
  
  cout << time;
  
  return 0;
}
