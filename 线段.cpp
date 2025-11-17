#include <bits/stdc++.h>
using namespace std;

int n;
int dp[20005][20005];
int d[20005][2];

int main()
{
  // ?????????
  cin >> n;
  
  for(int i = 1; i <= n; i++){
  	cin >> d[i][0];
  	cin >> d[i][1];
  }

  for(int i = 1; i <= n; i++){
  	dp[0][i] = i-1;
  }
  
  for(int i = 1; i <= n; i++){
  	
  	for(int j = d[i][0]; j <= d[i][1];j++){
  		
  		int m = 200000000;
  		int l = d[i][0];
  		int r = d[i][1];
  		for(int k = d[i][0];k <= d[i][1]; k++){
  			
  			if(j <= d[i][0]){
  				
  				if(k <= d[i][1]){
  					m = min(m,(r-k)+(r-j)+dp[i-1][k]); 
				}else{
					m = min(m,(k-j)+dp[i-1][k]); 
				}
  				
			}else if(j >= d[i][1]){
				
				if(k >= d[i][0]){
  					m = min(m,(k-l)+(j-l)+dp[i-1][k]); 
				}else{
					m = min(m,(j-k)+dp[i-1][k]); 
				}
				
			}else{
				
				if(k <= d[i][0]){
					
					m = min(m,(r-k)+(r-j)+dp[i-1][k]); 
					
				}else if(k >= d[i][1]){
					m = min(m,(k-l)+(j-l)+dp[i-1][k]); 
				}else{
					m = min(m,(r-k)+(r-l)+(j-l)+dp[i-1][k]); 
				}
				
			}
  			
		}
	
  		
  		
  		dp[i][j] = m+1;
  		if(i == n){
  			dp[i][j]--;
		}
	}
	
	
	for(int j = 1; j < d[i][0]; j++){
		
		dp[i][j] = dp[i][d[i][0]]+abs(d[i][0]-j);
		
	}
	
	for(int j = d[i][1]+1; j <= n; j++){
		dp[i][j] = dp[i][d[i][1]]+(j-d[i][1]);
	}
  	
  }  
  
  
  int ans = 200000000;
  
  for(int i = 1; i <= n; i++){
  	ans = min(ans,dp[n][i]+(n-i));
  } 
  
  cout << ans;
  
  return 0;
}
