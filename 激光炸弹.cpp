#include <bits/stdc++.h>
using namespace std;

int n,m;

int sum[5005][5005];
int main()
{
  // ?????????
  cin >> n;
  cin >> m;
  int x,y,v;
  int maxN = 0;
  int maxM = 0;
  for(int i = 0; i < n; i++){
  	cin >> x;
  	cin >> y;
  	cin >> v;
  	x++;
  	y++;
  	maxN = max(maxN,x);
  	maxM = max(maxM,y);
	sum[x][y]=v;
  }
  int k = max(maxN,maxM)+1;
  for(int i = 1; i <= k; i++){
  	for(int j = 1; j <= k; j++){
  		sum[i][j] = sum[i][j]+sum[i][j-1]+sum[i-1][j]-sum[i-1][j-1];
	}
  }
  int ans = 0;
  for(int i = m; i <= k; i++ ){
  	
  	for(int j = m; j <= k; j++){
  		int res = sum[i][j]	- sum[i-m][j] - sum[i][j-m]+sum[i-m][j-m];
  		ans = max(ans,res);
	}
	
  	
  }
  cout << ans;
  
  return 0;
}
