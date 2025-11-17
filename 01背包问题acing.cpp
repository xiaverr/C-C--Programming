#include <bits/stdc++.h>
using namespace std;

int n,v;

struct Node{
	int v;
	int w;
}nodes[1005];

int dp[1005][1005];

int main()
{
  // 请在此输入您的代码
  cin >> n >> v;
  
  for(int i = 1; i <= n; i++){
  	cin >> nodes[i].v >> nodes[i].w;
  }
  
  for(int i = 1; i <= n; i++){
  	for(int j = 1; j <= v; j++){
  		if(nodes[i].v <= j){
  			dp[i][j] = max(dp[i-1][j],nodes[i].w+dp[i-1][j-nodes[i].v]);	
		}else{
			dp[i][j] = dp[i-1][j];
		}
	}
  }

cout << dp[n][v];
  
  return 0;
}
