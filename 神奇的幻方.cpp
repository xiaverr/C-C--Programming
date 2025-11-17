#include <bits/stdc++.h>
using namespace std;

int n;

int dp[40][40];

int main()
{
  // ?????????
  
  cin >> n;
  int end = n*n;
  int x = 0;
  int y = n/2;
  dp[x][y] = 1;
  
  for(int i = 2; i <= end; i++){
  	
  	if(x == 0 && y < n-1){
  		x = n-1;
  		y++;
  		dp[x][y] = i;
	}else if(y == n-1 && x!= 0){
		x--;
  		y=0;
  		dp[x][y] = i;
	}else if(x == 0 && y == n-1){
		x++;
  		dp[x][y] = i;
	}else{
		if(dp[x-1][y+1] == 0){
			x--;
			y++;
			dp[x][y] = i;
		}else{
			x++;
			dp[x][y] = i;
		}
	}
  	
  }
  
  for(int i = 0; i < n; i++){
  	for(int j = 0; j < n; j++){
  		cout << dp[i][j] << " ";	
	}
	cout << endl;
  }
  
  
  return 0;
}
