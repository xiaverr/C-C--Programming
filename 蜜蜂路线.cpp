#include <bits/stdc++.h>
using namespace std;

int n,m;
int dp[1005][2000];
int len[1005];

int main()
{
  scanf("%d %d", &m, &n);
  
  dp[m][0] = 1;
  len[m] = 1;
  
  for(int i = m+1; i <= n; i++){
  	
  	int j = 0;
  	int k = 0;
  	int z = 0;
  	while(j < len[i-1] && k < len[i-2]){
  		dp[i][z] = dp[i-1][j] + dp[i-2][k];
  		z++;
  		k++;
		j++;	
	}
	
	while(j < len[i-1]){
  		dp[i][z] = dp[i-1][j];
  		z++;
		j++;	
	}
	
	while(k < len[i-2]){
  		dp[i][z] = dp[i-2][k];
  		z++;
  		k++;	
	}
	
	for(int a = 0; a < z;a++){
		dp[i][a+1] += dp[i][a] / 10;
		dp[i][a] = dp[i][a] % 10; 
	}
	
	if(dp[i][z] == 0){
		len[i] = z;
	}else{
		len[i] = z+1;
	}
  }
  
  for(int i = len[n] - 1; i >= 0; i--){
  	printf("%d",dp[n][i]);
  }
  
  return 0;
}
