#include <bits/stdc++.h>
using namespace std;

int n;
int dp[20][20];

//int process(int x, int y){
//	
//	if(x == 0){
//		
//		return 1;
//	}
//	
//	if(y == 0){
//		
//		return process()
//		
//	}
//	
//	return process(x-1,y+1) + process(x-1,y);
//	
//}


int main()
{
  
  cin >> n;
  
  for(int i = 1; i <= n; i++){
  	
  	dp[0][i] = 1;
  	
  }
  
  
  for(int i = 1; i <= n; i++){

  	dp[i][0] = dp[i-1][1];
  	for(int j = 1; j <= n; j++){
  		if(j + i > n){
  			dp[i][j] = 0;
  			continue;
		}
		dp[i][j] = dp[i-1][j+1] + dp[i][j-1];
  		
	}
  	
  }
  
  cout << dp[n][0];
  
  
  return 0;
}
