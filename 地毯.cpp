#include <bits/stdc++.h>
using namespace std;

int n,m;
int d[1005][1005];
int ans[1005][1005];
int main()
{
  // 请在此输入您的代码
  cin >> n;
  cin >> m;
  int x1,y1,x2,y2;
  for(int i = 1; i <= m; i++){
  	cin >> x1;
  	cin >> y1;
  	cin >> x2;
  	cin >> y2;
  	
  	d[x1][y1]++;
  	d[x1][y2+1]--;
  	d[x2+1][y1]--;
  	d[x2+1][y2+1]++;
  }
  
  
  for(int i = 1; i <= n; i++){
  	
  	for(int j = 1; j <= n; j++){
  		ans[i][j] = d[i][j] + ans[i-1][j] + ans[i][j-1] - ans[i-1][j-1];
		
		cout << ans[i][j] << " " ;
	}
	
	cout << endl;
  	
  }
  
  return 0;
}
