#include <bits/stdc++.h>
using namespace std;

int n;
int dp[20005][2];
int d[20005][2];

int main()
{
  // ?????????
  cin >> n;
  
  for(int i = 1; i <= n; i++){
  	cin >> d[i][0];
  	cin >> d[i][1];
  }
  
  dp[1][0] = abs(d[1][1]-1)+abs(d[1][1]-d[1][0]);
  dp[1][1] = abs(d[1][1]-1);
  
  for(int i = 2; i <= n; i++){
  	
  	dp[i][0] = min(dp[i-1][0]+abs(d[i-1][0]-d[i][1])+abs(d[i][1]-d[i][0]), dp[i-1][1]+abs(d[i-1][1]-d[i][1])+abs(d[i][1]-d[i][0]))+1;
  	 
  	dp[i][1] = min(dp[i-1][0]+abs(d[i-1][0]-d[i][0])+abs(d[i][1]-d[i][0]), dp[i-1][1]+abs(d[i-1][1]-d[i][0])+abs(d[i][1]-d[i][0]))+1;
  	
  }  
  
  

  
  cout << min(dp[n][0]+abs(n-d[n][0]), dp[n][1]+abs(n-d[n][1]));
  
  return 0;
}
