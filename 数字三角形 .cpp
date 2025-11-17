#include <bits/stdc++.h>
using namespace std;

int r;
int cnt[1005][1005];
int dp[2][1005];

int main()
{
  // ?????????
  
  cin >> r;
  
  int c = 0;
  int l = 1;
  
  for(int i = 1; i <= r; i++){
  	
  	for(int j = 1; j <= i; j++){
  		cin >> cnt[i][j];	
	}
	
  }
  
  
  for(int i = r; i > 0; i--){
  	for(int j = 1; j <= i; j++){
  		dp[c][j]=max(dp[l][j],dp[l][j+1])+cnt[i][j];	
	}
	
	int t = c;
	c=l;
	l=t;
  }

  cout << dp[l][1];
  
  
  return 0;
}
