#include <bits/stdc++.h>
using namespace std;

int w[30];
int p[30];
int n,m;

int dp[2][100000005];

int main()
{
  // ?????????
  
  cin >> n;
  cin >> m;
  
  for(int i = 1; i <= m; i++){
  	cin >> p[i];
  	cin >> w[i];
  }
  
  int last = 0;
  int cur = 1;
  for(int i = 1; i <= m;i++){
  	
  	for(int j = 1; j <= n; j++){
  		if(j < p[i]){
  			dp[cur][j] = dp[last][j];
		}else {
			dp[cur][j] = max(dp[last][j],dp[last][j-p[i]] + (w[i]*p[i]));
		}
		
	}
	int temp = cur;
	cur = last;
	last = temp;	
  		
  	
  }
  
  cout << dp[last][n];
  
  return 0;
}
