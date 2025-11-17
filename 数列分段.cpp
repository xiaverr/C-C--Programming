#include <bits/stdc++.h>
using namespace std;

long long dp[2][10000005];
int co[10005];
int w[10005];
int t,m;

int main()
{
  // 请在此输入您的代码
  cin >> t;
  cin >> m;
  
  for(int i = 1; i <= m; i++){
  	cin >> co[i];
  	cin >> w[i];
  }
  
  int c = 0;
  int l = 1;
  
  for(int i = 1; i <= m; i++){
  	
  	for(int j = 1; j <= t; j++){
  		
		  if(j < co[i]){
		  	dp[c][j] = dp[l][j];
		  }else{
		  	int cost = j;
		  	long long maxV = 0;
		  	int k = 1;
		  	while(cost >= co[i]){
		  		
				maxV=max(maxV,w[i]*k+dp[l][j-(co[i]*k)]);
				k++;
				cost-=co[i];
			}
			
			dp[c][j] = maxV;
		  	
		  }
		  	
	}
	
	int t = c;
	c = l;
	l=t;
  	
  }
  
  cout << dp[l][t];
  
  
  return 0;
}
