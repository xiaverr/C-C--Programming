#include <bits/stdc++.h>
using namespace std;

string w1;
string w2;

int dp[2005][2005];

int main()
{
  // ?????????
  cin >> w1;
  cin >> w2;
  
  int s1 = w1.size();
  int s2 = w2.size();
  
  for(int i = 0; i <= s1; i++){
  	dp[i][0] = i;
  }
  
  for(int i = 0; i <= s2; i++){
  	dp[0][i] = i;
  }
  
  for(int i = 1; i <= s1; i++){
  	for(int j = 1; j <= s2; j++){
  		if(w1[i-1] == w2[j-1]){
  			dp[i][j] = min(min(min(dp[i-1][j]+1,dp[i][j-1]+1),dp[i-1][j-1]+1),dp[i-1][j-1]);
		}else{
			dp[i][j] = min(min(dp[i-1][j]+1,dp[i][j-1]+1),dp[i-1][j-1]+1);
		}
  		
	}
  }
  
  cout << dp[s1][s2];
  
  
  
  return 0;
}
