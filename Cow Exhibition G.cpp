#include <bits/stdc++.h>
using namespace std;

int n;
int z[405];
int q[405];

int dp[405][400005];


int main()
{
  // ?????????
  
  cin >> n;
  
  int maxV = 0;
  for(int i = 1; i <= n; i++){
  	cin >> z[i];
  	cin >> q[i];
  	maxV += max(0,z[i]);
  }
  

  
  for(int i = 1; i <= n; i++){
  	
  	for(int j = 1; j <= maxV; j++){
  		
  		
  		
  		
  		if(z[i] >= 0){
  			if(j-z[i] >= 0){
  				dp[i][j] = max(dp[i-1][j], dp[i-1][j-z[i]] + q[i]);	
			}else{
				dp[i][j] = dp[i-1][j];
			}
		}else{
			if(j+z[i] >= 0){
				dp[i][j] = max(dp[i-1][j], dp[i-1][j-z[i]] + q[i]);	
			}else{
				dp[i][j] = dp[i-1][j];
			}
		}
	}
  	
  }
  
  int ans = 0;
  for(int i = 1; i <= maxV; i++){
  	ans = max(ans,dp[n][i]+i);
  }
  
  cout << ans;
  
  return 0;
}
