#include <bits/stdc++.h>
using namespace std;

int n,m;
int dp[2005][2005];
int main()
{
  // ?????????
  cin >> n >> m;
  int x1,y1,x2,y2;
  for(int i = 0; i < m; i++){
  	cin >> x1 >> y1 >> x2 >> y2;
  	
  	dp[x1][y1]+=1;
  	dp[x1][y2+1]-=1;
  	dp[x2+1][y1]-=1;
  	dp[x2+1][y2+1]+=1;
  }
  
  for(int i =1 ; i <= n; i++){
  	for(int j = 1; j <= n; j++){
  		dp[i][j] = dp[i][j] + dp[i-1][j] + dp[i][j-1] - dp[i-1][j-1];
  		if(dp[i][j]%2==0){
  			cout << 0;
		  }else{
		  	cout << 1;
		  }
	  }
	  cout << endl;
  }
  
  
  
  return 0;
}
