#include <bits/stdc++.h>
using namespace std;

int t; 


int dp[1005];
int main()
{
  // 请在此输入您的代码
  
  cin >> t;
  
  int k,n;
  for(int i = 0; i < t; i++){
  	cin >> k;
  	cin >> n;
  	dp[0]=1;
  	for(int j = 1; j <= n; j++){
  		
  		if(j-k >= 0 && dp[j-k] == 1){
  			dp[j]=1;	
		}
		if(j-2 >= 0 && dp[j-2] == 1){
			dp[j]=1;
			
		}
	}
  	
  	if(dp[n] == 1){
  		cout << "Yes"<< endl;
	}else{
		cout << "No"<<endl;
	}
  	memset(dp,0,sizeof(dp));
  }
  
  return 0;
}
