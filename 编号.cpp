#include <bits/stdc++.h>
using namespace std;

int n;
int nums[55];

bool cmp(int x, int y){
	return x < y;
}

int main()
{
  scanf("%d", &n);
  for(int i = 0; i < n; i++){
  	scanf("%d", &nums[i]);
  }
  sort(nums,nums+n,cmp);
  long long ans = nums[0];
  for(int i = 1; i < n; i++){
  	int a = nums[i]-i;
  	ans = (ans*a)%(1000000007);
  }
  cout << ans;
  return 0;
}

