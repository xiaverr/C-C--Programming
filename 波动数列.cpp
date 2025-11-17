#include <bits/stdc++.h>
using namespace std;

int n,s,a,b;
int dp[1005][1005];

int get_mod(int a,int b) //?a??b????
{
    return (a%b+b) % b;
}

int main()
{
  // ?????????
  cin >> n >> s >> a >> b;
  dp[0][0]=1;
  for(int i = 1; i <= n; i++){
  	for(int j = 1; j <= n; j++){
  		dp[i][j] += dp[i-1][get_mod(j-((i*a)),n)] + dp[i-1][get_mod(j-((i*(-b))),n)];
	}
  }
  cout << dp[n][s%n];
  return 0;
}
