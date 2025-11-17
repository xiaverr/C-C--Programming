#include <bits/stdc++.h>
using namespace std;

int n;

int dp[5005][5005];

void add(int t,int x, int y){
	int sizeX = dp[x][0];
	int sizeY = dp[y][0];
	int i = 1;
	for(; i <= sizeX && i <= sizeY; i++){
		dp[t][i] = dp[x][i] + dp[y][i];
	}
	
	for(; i <= sizeX; i++){
		dp[t][i] = dp[x][i];
	}
	
	for(; i <= sizeY; i++){
		dp[t][i] = dp[y][i];
	}
	
	int j = 1;
	for(; j < i; j++){
		dp[t][j+1] += dp[t][j] / 10; 
		dp[t][j] = dp[t][j]%10;
	}
	
	if(dp[t][j] > 0){
		dp[t][0] = j;
	}else {
		dp[t][0] = j-1;
	}
	
	
	
}

int main()
{
  // 请在此输入您的代码
  
  cin >> n;
  
  dp[1][0] = 1;
  dp[2][0] = 1;
  dp[1][1] = 1;
  dp[2][1] = 2;
  
  for(int i = 3; i <= n; i++){
  	
  	add(i,i-1,i-2);
  	
  } 
  
  
  int size = dp[n][0];
  
  for(int i = size; i > 0; i--){
  	cout << dp[n][i];
  }
  
  
  
  return 0;
}
