#include <bits/stdc++.h>
using namespace std;

int n,m;
int nums[200005]; 

int main()
{
  // 请在此输入您的代码
  
  cin >> n >> m;
  for(int i = 0; i < n+m+1; i++){
  	cin >> nums[i];
  }
  
  sort(nums,nums+n+m+1);
  long long ans;
  if(m == 0){
  	ans = nums[n+m]+nums[0];
  }else{
  	ans = nums[n+m]-nums[0];
  }
  
  
  for(int i = 1; i < n+m; i++){
  	ans+=abs(nums[i]);
  }
  
  cout << ans;
  return 0;
}
