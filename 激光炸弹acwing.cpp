#include <bits/stdc++.h>
using namespace std;

int n,r;
int vs[5005][5005];

int main()
{
  // ?????????
  cin >> n;
  cin >> r;
  r = min(5001,r);
  int x,y,v;
  
  for(int i = 0; i < n; i++){
  	cin >> x;
  	cin >> y;
  	cin >> v;
  	x++;
  	y++;
  	vs[x][y] += v;
  }
  
  for(int i = 1; i <= 5001; i++){
  	for(int j = 1; j <= 5001; j++){
	  vs[i][j] = vs[i-1][j] + vs[i][j-1] - vs[i-1][j-1] + vs[i][j];
	}
  }
  int res = 0;
  for(int i = r; i <= 5001; i++){
  	for(int j = r; j <= 5001; j++){
  		int value = vs[i][j] - vs[i][j-r] - vs[i-r][j] + vs[i-r][j-r];
  		res = max(res,value);
	}
  }
  cout << res;
  return 0;
}
