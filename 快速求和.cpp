#include <bits/stdc++.h>
using namespace std;

string num;
int t;
int dp[45][100005];
int  getNum(int index){
	return num[index-1]-'0';
}

int toNum(int s, int e){
	int res = 0;
	for(int i = s; i <=e; i++){
		res = (res+ (getNum(i)*pow(10,e-i)));
		res %= 1000000;
	}
	return res;
}
int main()
{
  // 请在此输入您的代码
  
  cin >> num;
  cin >> t;
  
  int length = num.size();
  for(int i = 0; i <= t; i++){
  	dp[0][i] = -1;
  }
  
  
  dp[0][0]=0;
  for(int i = 1; i <= length; i++){
  	for(int j = 0; j <= t; j++){
  		int minV = -1;
  		
  		for(int k = i; k > 0; k--){
  			int cur = toNum(k,i);
  			if(j < cur){
  				break;	
			}
	
			if(k == 1 && dp[k-1][j-cur] != -1){
				if(minV == -1){
					minV =dp[k-1][j-cur];
				}else if(dp[k-1][j-cur] != -1){
					minV = min(minV,dp[k-1][j-cur]);
				}
					
			}else{
				
				if(minV == -1 && dp[k-1][j-cur] != -1){
					minV = dp[k-1][j-cur]+1;
				}else if(dp[k-1][j-cur] != -1){
					minV = min(minV,dp[k-1][j-cur]+1);
				}
				
					
			}
  			
		}
		dp[i][j] = minV;	
		
	}
  }
  cout << dp[length][t];
  
  return 0;
}
