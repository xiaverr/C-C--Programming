#include <bits/stdc++.h>
using namespace std;

int n,k;
long long nums[100005];
int cnt[100005];

int main()
{
  // 请在此输入您的代码
  cin >> n >> k;
  for(int i = 1; i <= n; i++){
  	cin >> nums[i];
  }
  
  for(int i = 1; i <= n; i++){
  	nums[i] = nums[i]+nums[i-1];
  }
  
  for(int i = 1; i <= n; i++){
  	nums[i]%=k;
  }
  
  long long ans = 0;
  for(int i = 1; i <= n; i++){
  	ans+=cnt[nums[i]];
  	if(nums[i] == 0){
  		ans++;
	}
  	cnt[nums[i]]++;
  }
  
  cout << ans;
  
  return 0;
}
