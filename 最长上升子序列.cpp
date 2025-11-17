#include <bits/stdc++.h>
using namespace std;

int n;
int nums[1005];
int dp[1005];
int main()
{
  // ?????????
  cin >> n;
  for(int i = 1; i <= n; i++){
  	cin >> nums[i];
  }
  
  for(int i = 1; i <= n; i++){
  	for(int j = 1; j < i; j++){
  		if(nums[j] < nums[i]){
  			dp[i] = max(dp[i],dp[j]);
		  }	
	}
	dp[i]++;
  }
  
  int ans = 0;
  for(int i = 1; i <= n; i++){
  	if(dp[i] > ans){
  		ans = dp[i];
	  }
  }
  cout << ans;
  return 0;
}
