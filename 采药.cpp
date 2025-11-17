#include <bits/stdc++.h>
using namespace std;

struct Cao{
	
	int t;
	int v;
	
} nodes[105];

int T,n;

int dp[105][1005];

int main()
{
  // ?????????
  cin >> T;
  cin >> n;
  for(int i = 1; i <= n; i++){
  	
  	cin >> nodes[i].t;
  	cin >> nodes[i].v;
  	
  }
  
  for(int i = 1; i <= n; i++){
  	
  	for(int j = 1; j <= T; j++){
  		
  		if(j < nodes[i].t){
  			dp[i][j] = dp[i-1][j];	
		}else {
			dp[i][j] =max(dp[i-1][j-nodes[i].t] + nodes[i].v,dp[i-1][j]);
		}
  	
 	}
  	
  }
  
  cout << dp[n][T];
  
  return 0;
}
