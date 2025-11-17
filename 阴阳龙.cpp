#include <bits/stdc++.h>
using namespace std;

int dp[105][10][10];
int cnt[105];
int n;
int main()
{
  // 请在此输入您的代码
  cin >> n;
  int i = 0;
  getchar();
  for(int j = 0; j < 8; j++){
  		for(int k = 0; k < 8; k++){
  			dp[i][j][k] = getchar();		
		}	
		getchar();
  }
  i++;
  cnt[0] = 1;
  cout << 1 << endl;
  for(int a = 0; a < n-1; a++){
  	
  	for(int j = 0; j < 8; j++){
  		for(int k = 0; k < 8; k++){
  			dp[i][j][k] = getchar();	
		}
		getchar();	
  	}
  	
  	int z = i-1;
  	bool flag = false;
  	while(z >= 0){
  		flag = false;
  		for(int j = 0; j < 8; j++){
	  		for(int k = 0; k < 8; k++){
	  			if(dp[i][j][k] != dp[z][j][k]){
	  				flag = true;
					break;	
				}	
			}	
			if(flag){
				break;
			}
	  	}
	  	if(!flag){
	  		
	  		break;	
		}
  		z--;	
	}
  	if(flag){
  		cout << 1;
  		cnt[i]++;
  		i++;
	}else{
		
  		cnt[z]++;
  		cout << cnt[z];
	} 
  }
  return 0;
}
