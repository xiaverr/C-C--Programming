#include <bits/stdc++.h>
using namespace std;

string l;
int dp[55][55];
int main()
{
  // ?????????
  
  cin >> l;
  int length = l.size();
  for(int i = 1; i <= length; i++){
  	
  	dp[i][i] = 1;
  	
  }
  
  for(int i = 2; i <= length; i++){
  	for(int j = 1; j <= length-i+1; j++){
  		int start = j;
		int end = j+i-1;	
		
		if(l[start-1] == l[end-1]){
			dp[start][end] = min(dp[start+1][end],dp[start][end-1]);
		}else{
			dp[start][end]=9999999;
			for(int k = start; k < end; k++){
				dp[start][end] = min(dp[start][end], dp[start][k]+dp[k+1][end]);
			}
		}
	}
  }
  
  
  cout << dp[1][length];
  return 0;
}
