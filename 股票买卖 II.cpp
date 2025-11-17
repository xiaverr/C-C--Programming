#include <bits/stdc++.h>
using namespace std;
int n;
int nums[100005]; 
int main()
{
  // 请在此输入您的代码
  cin >> n;
  for(int i = 0; i < n; i++){
  	cin >> nums[i];
  }
  long long ans = 0L;
  int j = 0;
  int k = 1;
  for(; k < n;k++,j++){
  	if(nums[k] >= nums[j]){
	  ans+=nums[k]-nums[j];	
	}
  }
  cout << ans;
  return 0;
}
