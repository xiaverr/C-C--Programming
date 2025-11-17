#include <bits/stdc++.h>
using namespace std;

int n;
int nums[50005];

int main()
{
  // 请在此输入您的代码
  cin >>  n; 
  for(int i = 0; i < n; i++){
  	cin >> nums[i];
  }
  
  long long ans = 0L;
  for(int i = 0; i < n; i++){
  	int maxV = nums[i];
  	int minV = nums[i];
  	for(int j = i; j < n; j++){
  		maxV = max(maxV,nums[j]);
  		minV = min(minV,nums[j]);
  		
  		if(maxV-minV == j-i){
  			ans++;
		}
		  	
	}
  }
  cout << ans;
  
  return 0;
}
