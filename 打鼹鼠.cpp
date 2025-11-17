#include <bits/stdc++.h>
using namespace std;

int n,m;
int dp[10005][105][105];
int cnt[10005][105][105];

int pos[4][2]={{1,0},{-1,0},{0,1},{0,-1}};

int main()
{
  // 请在此输入您的代码
  
  cin >> n;
  cin >> m;
  
  int t,x,y;
  int tmax = 0;
  for(int i = 0; i < m; i++){
  	cin >> t;
  	cin >> x;
  	cin >> y;
  	tmax=max(t,tmax);
  	
  	cnt[t][x][y] = 1;
  }
  
  for(int i = 1; i <= tmax; i++){
  	
  	for(int j = 1; j <= n; j++){
  		
  		for(int k = 1; k <= n; k++){
  			int maxV = 0;
		   	for(int z = 0; z < 4; z++){
		   		int nx = j+pos[z][0];
		   		int ny = k+pos[z][1];
				maxV = max(maxV,dp[i][nx][ny]);
			}
			
			dp[i][j][k] = cnt[i][j][k]+maxV;
  			
		}	
	}
  	
  }
  
  int ans = 0;
  for(int i = 1; i <= n; i++){
  	for(int j = 1; j <= n; j++){
  		
  		ans = max(ans,dp[tmax][i][j]);
		  	
	}
  }
  
  cout << ans;
  
  return 0;
}
