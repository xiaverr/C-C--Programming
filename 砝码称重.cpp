#include <bits/stdc++.h>
using namespace std;
int w[105];
int sum; 
int N;
int dp[105][100005];

int main()
{
  // ?????????
  
  cin >> N;
  
  for(int i = 1; i <= N; i++){
  	
  	cin >> w[i];
  	sum = sum + w[i]; 
  }
  
  dp[0][0] = 1;
  
  for(int i = 1; i <= N; i++){
  	
  	for(int j = 0; j <= sum; j++){
 		
 		if(dp[i-1][j]){
 			dp[i][j] = 1;
		}else if(){
			
		}else if( dp[i-1][abs(j-w[i])]){
			
		}
		dp[i-1][j+w[i]] || ;
		
  	
  	}
  	
  }
  
  int total = 0;
  
  for(int i = 0; i <= sum; i++){
  	
  	if(dp[N][i] == 1){
  		total++;
	  }
  	
  }
 
  cout << total; 
 
  
  return 0;
}
