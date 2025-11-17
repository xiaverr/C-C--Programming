#include <bits/stdc++.h>
using namespace std;

int n;

int nums[105];

int dp[105][10001];

int main()
{
  // ?????????
  cin >> n;
  for(int i = 1; i <= n; i++){
  	cin >> nums[i];
  }
  
  int gcd = nums[1];
  for(int i = 2; i <= n; i++){
  	gcd = __gcd(gcd,nums[i]);
  }
  
  if(gcd != 1){
  	cout << "INF";
  	return 0;
  }
  dp[0][0]=1;
  for(int i = 1; i <= n; i++){
  	dp[i][0]=1;
  	for(int j = 1; j <= 10000; j++){
  		for(int k = j; k >= 0; k-=nums[i]){
  			if(dp[i-1][k] == 1){
  				dp[i][j] =1;
  				break;
			}	
		}
	
	}
  }
  int ans = 0;
  for(int i = 1; i <= 10000; i++){
  	if(dp[n][i] == 0){
  		ans++;
	  }
  }
  cout << ans;
  return 0;
}
