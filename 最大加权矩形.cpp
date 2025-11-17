#include <bits/stdc++.h>
using namespace std;

int n;

int m[150][150];
int sum[150][150];

int main()
{
  // 请在此输入您的代码
  
  cin >> n; 
  
  for(int i = 1; i <= n; i++){
  	
  	for(int j = 1; j <= n; j++){
  		cin >> m[i][j];
	}
  	
  }
  
  for(int i = 1; i <= n; i++){
  	
  	for(int j = 1; j <= n; j++){
  		sum[i][j] = m[i][j] + sum[i-1][j] + sum[i][j-1] - sum[i-1][j-1];
	}
  	
  }
  
  int maxV = -99999999;
  
  for(int i = 1; i <= n; i++){
  	for(int j = 1; j <= n; j++){
  		for(int k = i; k<= n; k++){
  			for(int z = j; z<= n; z++){
  				
				int cur = sum[k][z] -sum[k][j-1] - sum[i-1][z] + sum[i-1][j-1];
			
				maxV = max(maxV,cur);
			}	
		}
	}
  }
  
  cout << maxV;
  
  return 0;
}
