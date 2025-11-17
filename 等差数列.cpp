#include <bits/stdc++.h>
using namespace std;

int n;
int nums[100005];
int gcds[100005];

int gcd(int a, int b){
	return b? gcd(b,a%b) : a;
}

int main()
{
  // 请在此输入您的代码
  cin >> n;
  for(int i = 0; i < n; i++){
  	cin >> nums[i];
  }
  
  if(nums[0] == nums[1]){
  	cout << n;
  	return 0;
  }
  sort(nums,nums+n);
  for(int i = 1; i < n; i++){
  	gcds[i] = nums[i]-nums[0];
  }
  
  int t = 0;
  t = gcd(gcds[1],gcds[2]);
  
  for(int i = 3; i < n; i++){
  	t = gcd(t, gcds[i]);
  }
  
  int ans = ((nums[n-1]-nums[0])/t) + 1;
  cout << ans;
  
  return 0;
}
