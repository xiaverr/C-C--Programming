#include <bits/stdc++.h>
using namespace std;

string word;

int dp[1005][1005];

int main()
{
  // ?????????
  cin >> word;
  
  for(int i = 2; i <= word.size(); i++){
  	
  	for(int j = 0; j <= word.size()-i; j++){
  		int end = j + i -1;
  		int start = j;
  		if(word[start] == word[end]){
  			
  			dp[i][j] = min(min(dp[i-1][j]+1,dp[i-1][j+1]+1),dp[i-2][j+1]);
  			
		}else{
			
			dp[i][j] = min(dp[i-1][j]+1,dp[i-1][j+1]+1);
			
		}
  		
	}
  	
  }
  
  cout << dp[word.size()][0];
  
  return 0;
}
