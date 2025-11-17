#include <bits/stdc++.h>
using namespace std;

int n;
int nums[1000005];

bool cmp(int x, int y){
	return x < y;
}

int main()
{
  // ?????????
  cin >> n;
  int m;
  for(int i = 0; i < n; i++){
  	cin >> m;
  	nums[i] = m;
  }
  
  sort(nums,nums+n,cmp);
  if(nums[n-1] == nums[0]){
  	cout << n;
  	return 0;
  }
  int minv = 1e9;
  
  for(int i = 1; i < n; i++){
  	int d = nums[i]-nums[i-1];
  	minv = min(minv,d);
  }
  
  int ans = ((nums[n-1]-nums[0])/minv)+1;
  cout << ans;
  
  return 0;
}
