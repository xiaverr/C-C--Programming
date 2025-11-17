#include <bits/stdc++.h>
using namespace std;

int n,m,q;

int nums[1005][1005];

int main()
{
  // ?????????
  cin >> n;
  cin >> m;
  cin >> q;
  for(int i = 1; i <= n; i++){
  	for(int j = 1; j <= m; j++){
	  cin >> nums[i][j];
	}
  }
  
  for(int i = 1; i <= n; i++){
  	for(int j = 1; j <= m; j++){
	  nums[i][j] = nums[i-1][j] + nums[i][j-1] - nums[i-1][j-1] + nums[i][j];
	}
  }
  
  int x1,y1,x2,y2;
  for(int i = 0; i < q; i++){
  	cin >> x1;
  	cin >> y1;
  	cin >> x2;
  	cin >> y2;
  	
  	cout << nums[x2][y2] - nums[x2][y1-1] - nums[x1-1][y2] + nums[x1-1][y1-1] << endl;
   }
  
  
  return 0;
}
