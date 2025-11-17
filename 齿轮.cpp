#include <bits/stdc++.h>
using namespace std;

int n,q;
int nums[200005];
int dp[200005];

bool cmp(int x, int y){
	return x > y;
}
int main()
{
  // 请在此输入您的代码
  cin >> n;
  cin >> q;
  int a;
  for(int i = 0; i < n; i++){
  	cin >> a;
  	nums[a]++;
  }
  
  for(int i = 1; i <= 200000; i++){
  	if(nums[i] == 0){
  		continue;
	}
	nums[i]--;
	int k = 1;
  	for(int j = i; j <= 200000; j+=i){
  		if(nums[j]){
  			dp[k]++;
		}
		k++;	
	}
	nums[i]++;
  }
  
  int qu;
  while(q--){
  	cin >> qu;
  	
  	if(dp[qu]){
  		cout << "YES" << endl; 
	}else{
		cout << "NO" << endl; 
	}
  }
  
  return 0;
}
