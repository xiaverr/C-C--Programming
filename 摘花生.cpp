#include <bits/stdc++.h>
using namespace std;

int t;
int r,c;
int maps[105][105];
int dp[105][105];
int main()
{
  // ?????????
  
  cin >> t;
  for(int i = 0; i < t; i++){
  	cin >> r;
  	cin >> c;
  	for(int j = 1; j <= r; j++){
  		for(int k = 1; k <= c; k++){
  			cin >> maps[j][k];		
		}
	}
	for(int j = 1; j <= r; j++){
  		for(int k = 1; k <= c; k++){
  			dp[j][k] = max(dp[j-1][k],dp[j][k-1])+maps[j][k];	
		}
	}
	
	cout << dp[r][c]<<endl;
	
  }
  return 0;
}
