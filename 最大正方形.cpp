#include <bits/stdc++.h>
using namespace std;

int n,m;
int dp[105][105];

bool check(int d){

	for(int i = d; i <= n; i++){
		for(int j = d; j <= m; j++){
			if(dp[i][j]-dp[i-d][j]-dp[i][j-d]+dp[i-d][j-d] == d*d ){
				return true;
			}
		}
	}
	return false;
}

int main()
{
  // ?????????
  cin >> n;
  cin >> m;
  
  for(int i = 1; i <= n; i++ ){
  	for(int j = 1; j <= m; j++){
  		cin >> dp[i][j];
		dp[i][j] = dp[i][j]+dp[i][j-1] +dp[i-1][j]-dp[i-1][j-1];	
	}
  }
  
  int l = 1;
  int r = min(n,m);
  
  while(l <= r){
  	int mid = (l+r)/2;
  	
  	if(check(mid)){
  		l = mid+1;	
	}else{
		r = mid-1;
	}
  }
  cout << l-1;
  return 0;
}
