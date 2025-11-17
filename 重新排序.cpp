#include <bits/stdc++.h>
using namespace std;

int n,m;
int nums[100005];
int dp[100005];
int sum[100005];

bool cmp(int x, int y){
	return x > y;
}

int main()
{
  // ?????????
  cin >> n;
  for(int i = 1; i <= n; i++){
  	cin >> nums[i];
  }
  
  for(int i = 1; i <= n; i++){
  	sum[i] = nums[i] + sum[i-1];
  }
  
  sort(nums+1,nums+n+1,cmp);
  cin >> m;
  int l,r;
  long long ans1 = 0;
  for(int i = 1; i <= m; i++){
  	cin >> l;
  	cin >> r;
  	dp[l]+=1;
  	dp[r+1]-=1;
  	ans1+=sum[r]-sum[l-1];
  }
  for(int i = 1; i <= n; i++){
  	dp[i]+=dp[i-1];
  }
  sort(dp+1, dp+n+1, cmp);
  long long ans = 0;
  for(int i = 1; i <= n; i++){
  	int count = dp[i];
  	ans+=count*nums[i];
  }
  cout << ans-ans1;
  return 0;
}
