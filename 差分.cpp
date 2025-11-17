#include <bits/stdc++.h>
using namespace std;

int n,m;
int nums[100005];
 
int main()
{
  // 请在此输入您的代码
  cin >> n >> m;
  int j;
  for(int i = 1; i <= n; i++){
  	cin >> j;
  	nums[i]+=j;
  	nums[i+1]-=j;
  }
  
  int l,r,c;
  for(int i = 0; i < m; i++){
  	cin >> l;
  	cin >> r;
  	cin >> c;
  	nums[l] +=c;
  	nums[r+1]-=c;
  }
  
  for(int i = 2; i <= n; i++){
  	nums[i]+=nums[i-1];
  }
  for(int i = 1; i <= n; i++){
  	cout << nums[i] << " ";
  }
  
  return 0;
}
