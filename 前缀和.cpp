#include <bits/stdc++.h>
using namespace std;

int n,m;
int nums[100005];
int main()
{
  // ?????????
  cin >> n;
  cin >> m;
  for(int i = 1; i <= n; i++){
  	cin >> nums[i];
  }
  
  for(int i = 1; i <= n; i++){
  	nums[i] = nums[i]+nums[i-1];
  }
  int l = 0, r = 0;
  for(int i = 0; i < m; i++){
  	cin >> l;
  	cin >> r;
  	
  	cout << nums[r] - nums[l-1] << endl;
  }
  
  
  return 0;
}
