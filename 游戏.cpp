#include <bits/stdc++.h>
using namespace std;

int n;
int nums[105];
int dp[105][105];

int main()
{
  // 请在此输入您的代码
  cin >> n;
  int sum = 0;
  for(int i = 1; i <= n; i++){
  	cin >> nums[i];
  	sum += nums[i];
  }
  
  for(int i = 1; i <= n; i++){
  	for(int j = 1; j <= n; j++){
  		if(i==1){
  			dp[j][i+j-1] = nums[j];	
		}else{
			dp[j][i+j-1] = max(nums[j]-dp[j+1][i+j-1],nums[i+j-1]-dp[j][i+j-2]);
		}
  			
	}
  }
  
  cout << (sum-dp[1][n])/2+dp[1][n] << " " << (sum-dp[1][n])/2;
  return 0;
}
