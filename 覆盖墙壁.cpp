#include <bits/stdc++.h>
using namespace std;

int n;
long long total;

int dp[1000000];
int sum[1000000];
int main()
{
  // 请在此输入您的代码
  cin >> n;
  dp[0]=1;
  dp[1] = 1;
  dp[2] = 2;
  dp[3] = 5;
  sum[1] = 2;
  sum[2] = 4;
  sum[3] = 9;
  
  for(int i = 4; i <= n; i++){
  	dp[i] = (sum[i-1]+sum[i-3])%10000;
  	sum[i] = (sum[i-1]+dp[i])%10000;
  }
  
  cout << dp[n];
  return 0;
}
