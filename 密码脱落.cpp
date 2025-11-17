#include <bits/stdc++.h>
using namespace std;

int n;
char nums[1005];
int dp[1005][1005];

int main()
{
  // 请在此输入您的代码
  string line;
  cin >> line;
  n = line.length();
  
  for(int i = 0; i < n; i++){
  	nums[i+1] = line[i];
  }
  
  for(int i = 1; i <= n; i++){
  	for(int j = 1; j <= n-i+1; j++){
  		if(i == 1){
  			dp[j][j] = 0;
			continue;	
		}
  		int t = i+j-1;
  		
  		dp[j][t] = dp[j+1][t]+1;
  		
  		dp[j][t] = min(dp[j][t],dp[j][t-1]+1);
  		if(nums[j] == nums[t]){
  			dp[j][t] = min(dp[j][t],dp[j+1][t-1]);
		}
  		
	}
  }
  cout << dp[1][n];
  
  return 0;
}
