#include <bits/stdc++.h>
using namespace std;

int n;
int p[100000];

int main()
{
  // 请在此输入您的代码
  cin >> n;
  for(int i = 1; i <= n; i++){
  	cin >> p[i];
  }

  sort(p+1,p+n+1);
  
  int mid = n/2;
  long long ans = 0;
  for(int i = 1; i <= n; i++){
  	ans+=abs(p[mid+1]-p[i]);
  }
  
  
  cout << ans;
  return 0;
}
