#include <bits/stdc++.h>
using namespace std;

int n,k;
int nums[100005];
int cnt[100005];

int main()
{
  // ?????????
  cin >> n >> k;
  for(int i = 1; i <= n; i++){
  	cin >> nums[i];
  	nums[i] += nums[i-1];
  	nums[i] %= k;
  }
  long long ans = 0;
  for(int i = 1; i <= n; i++){
  	ans+=cnt[nums[i]];
  	if(nums[i]==0){
  		ans++;
	  }
  	cnt[nums[i]]++;
  }
  
  cout << ans;
  
  return 0;
}
