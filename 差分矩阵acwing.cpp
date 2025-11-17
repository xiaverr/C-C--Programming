#include <bits/stdc++.h>
using namespace std;

int n,m,q;
int nums[1005][1005];

int main()
{
  // 请在此输入您的代码
  
  cin >> n;
  cin >> m;
  cin >> q;
  int t;
  for(int i = 1; i <= n; i++){
  	for(int j = 1; j <= m; j++){
  		cin >> t;
  		nums[i][j] += t;
  		nums[i+1][j+1] += t;
  		nums[i+1][j] -= t;
  		nums[i][j+1] -= t;
	}
  } 
  
  
  int x1,y1,x2,y2,c;
  for(int i = 0; i < q; i++){
  	cin >> x1;
  	cin >> y1;
  	cin >> x2;
  	cin >> y2;
  	cin >> c;
  	
  	nums[x1][y1]+=c;
  	nums[x2+1][y2+1]+=c;
  	nums[x1][y2+1]-=c;
  	nums[x2+1][y1]-=c;
  }
  
  for(int i = 1; i <= n; i++){
  	for(int j = 1; j <= m; j++){
  		nums[i][j] = nums[i][j] + nums[i-1][j] + nums[i][j-1] - nums[i-1][j-1];
  		cout << nums[i][j] << " "; 
	}
	cout << endl;
  } 
  
  return 0;
}
