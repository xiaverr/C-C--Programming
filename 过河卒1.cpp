#include <bits/stdc++.h>
using namespace std;

int pos[9][2]={{-2,-1},{-2,1},{-1,-2},{-1,2},{2,-1},{2,1},{1,-2},{1,2},{0,0}};
int n,m,hx,hy;

bool valid(int x, int y){
	
	for(int i = 0; i < 9; i++){
		int nx = hx+pos[i][0];
		int ny = hy+pos[i][1];
		
		if(x == nx && y == ny){
			return false;
		}
	}
	
	return true;
}

long long dp[25][25];

int main()
{
  	
  scanf("%d %d %d %d",&n, &m, &hx, &hy);
  
  dp[0][0]=1; 
  
  for(int i = 1; i <= n; i++){
  	if(valid(i,0)){
  		dp[i][0] = dp[i-1][0];
	}
  	
  }
  
  for(int i = 1; i <= m; i++){
  	if(valid(0,i)){
  		dp[0][i] = dp[0][i-1];
	}
  	
  }
  
  for(int i = 1; i <= n; i++){
  	for(int j = 1; j <= m; j++){
  		if(valid(i,j)){
  			dp[i][j] = dp[i-1][j] + dp[i][j-1];
		}
	}
  }
  
  
  cout << dp[n][m];
  
  return 0;
}
