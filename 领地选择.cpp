#include <bits/stdc++.h>
using namespace std;

int n,m,c;
long long ma[1005][1005];
long long  sum[1005][1005];

int main()
{
  // 请在此输入您的代码
  cin >> n;
  cin >> m;
  cin >> c;
  
  for(int i = 1; i <= n; i++){
  	for(int j = 1; j <= m; j++){
  		cin >> ma[i][j];	
	}
  }
  
  for(int i = 1; i <= n; i++){
  	for(int j = 1; j <= m; j++){
  		sum[i][j] = ma[i][j]+sum[i][j-1]+sum[i-1][j]-sum[i-1][j-1]; 
	}
  }
  
  long long maxV = -0x7fffffff;
  int ax = 0;
  int ay = 0;
  for(int i = c; i <= n; i++){
  	
  	for(int j = c; j <= m; j++){
  		
  		int cur = sum[i][j] - sum[i][j-c]-sum[i-c][j]+sum[i-c][j-c];
  		if(cur > maxV){
  			maxV = cur;
			  ax = i-c+1;
			  ay = j-c+1;	
		}
  		
	}
  }
  
  cout << ax << " " << ay;
  
  return 0;
}
