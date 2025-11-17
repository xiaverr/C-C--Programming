#include <bits/stdc++.h>
using namespace std;

int n;
int p[100005];
int t[100005];
int dp[100005];


int main()
{
  // ?????????
  cin >> n;
  for(int i = 1; i <= n; i++){
  	cin >> p[i];
  }
  
  for(int i = 1; i <= n; i++){
  	cin >> t[i];
  	t[i] = t[i]-p[i];
  	dp[i] = t[i]-t[i-1];
  }
  int maxV = 0;
  int minV = 0;
  for(int i = 1; i <= n; i++){
  	if(dp[i] > 0){
  		maxV+=dp[i];	
	}
	
	if(dp[i]<0){
		minV += dp[i];
	}
  }
  
  cout<<max(abs(maxV),abs(minV));
  return 0;
}
