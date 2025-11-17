#include <bits/stdc++.h>
using namespace std;

int goods[35];

int V,n;

int dp[35][20005];

int main()
{
  // ?????????
  cin >> V;
  cin >> n;
  
  for(int i = 1; i <= n; i++){
  	
  	cin >> goods[i];
  	
  }
  
  
  for(int i = 1; i <= n; i++){
  	
  	for(int j = 1; j <= V; j++){
  	
	  	if(j < goods[i]){
	  		
	  		dp[i][j] = dp[i-1][j];
	  			
		}else {
			if()
			dp[i][j] = max(dp[i-1][j-goods[i]] + goods[i],dp[i-1][j]);
		}
	  	
	  }
  	
  }
  
  
  cout << V-dp[n][V];
  
  return 0;
}
