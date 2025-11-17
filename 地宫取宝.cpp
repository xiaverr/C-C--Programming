#include <bits/stdc++.h>
using namespace std;

int n,m,k;
int maps[55][55];
int dp[55][55][15][15];
int main()
{
  // ?????????
  cin >> n;
  cin >> m;
  cin >> k;
  
  for(int i = 1; i <= n; i++){
  	for(int j = 1; j <= m; j++){
  		cin >> maps[i][j];
  		maps[i][j]++;
	}
  }
  dp[1][1][0][0]=1;
  dp[1][1][1][maps[1][1]] = 1;
  for(int i = 1; i <= n; i++){
  	for(int j = 1; j <= m; j++){
  		
  		for(int c = 0; c <= k; c++){
  			for(int z = 0; z <= 14; z++){
  				dp[i][j][c][z] =	(dp[i][j][c][z]+dp[i-1][j][c][z])%1000000007;
  				dp[i][j][c][z] =	(dp[i][j][c][z]+dp[i][j-1][c][z])%1000000007;
  				if(maps[i][j] == z && c > 0){
  					for(int a = 0; a < z; a++){
	  					dp[i][j][c][z] = (dp[i][j][c][z]+ dp[i][j-1][c-1][a])%1000000007;
	  					dp[i][j][c][z] = (dp[i][j][c][z]+dp[i-1][j][c-1][a])%1000000007;
					}
				}
  				
			}	
		}
	}
  }
  
  long long ans = 0;
  for(int i = 1; i <= 14; i++){
  	ans=(ans+dp[n][m][k][i])%1000000007;
  } 
  cout << ans;
  return 0;
}
