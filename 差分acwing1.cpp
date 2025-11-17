#include <bits/stdc++.h>
using namespace std;

int  n,m;
int nums[100005];
int dp[100005];

int main()
{
  // ?????????
  
  cin >> n >> m;
  
  for(int i = 1; i <= n; i++){
  	cin >> nums[i];
  	dp[i] = nums[i]-nums[i-1];
  }
  int l,r,c;
  for(int i = 1; i <= m; i++){
  	cin >> l >> r >> c;
  	dp[l]+=c;
  	dp[r+1]-=c;
  }
  for(int i = 1; i <= n; i++){
  	dp[i] += dp[i-1];
  	cout << dp[i] << " ";
  }
  
  return 0;
}
