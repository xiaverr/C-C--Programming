#include <bits/stdc++.h>
using namespace std;

int n;
int m[1005];
int sum[1005];
int dp[1005][1005];
int dp1[1005][1005];
int main()
{
  // ?????????
  
  cin >> n;
  
  int i = 1;
  for(; i <= n; i++){
  	cin >> m[i];
  }
  
  for(int j = 1; j <= n; j++){
  	m[i] = m[j];
  	i++;
  }
  
  
  int minAns = 99999999;
  int maxAns = 0;
  for(int z = 1; z <= n; z++){
  	
  	for(int i = 1; i <= n; i++){
  		sum[i] = sum[i-1]+m[z+i-1];
  	}
  	
  	for(int i = 2; i <= n; i++){
	  	for(int j = 1; j <= n-i+1; j++){
	  		
	  		int start = j;
	  		int end = start+i-1;
	  		
	  		dp[start][end] = 99999999;
	  		for(int k = start; k < end; k++){
	  			dp[start][end] = min(dp[start][end], dp[start][k]+dp[k+1][end] + (sum[end]-sum[start-1]));
			}
			  
			  	
		}
	  }
  
  
	  for(int i = 2; i <= n; i++){
	  	for(int j = 1; j <= n-i+1; j++){
	  		
	  		int start = j;
	  		int end = start+i-1;
	  		dp1[start][end] = 0;
	  		for(int k = start; k < end; k++){
	  			dp1[start][end] = max(dp1[start][end], dp1[start][k]+dp1[k+1][end] + (sum[end]-sum[start-1]));
			}
			  
			  	
		}
	  }
	  
	  minAns = min(minAns,dp[1][n]);
	  maxAns = max(maxAns,dp1[1][n]);
  	
  	
  }
  
  
  
  
  
  
  cout << minAns << endl;
  cout << maxAns;
  return 0;
}
