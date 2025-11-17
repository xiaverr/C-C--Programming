#include <bits/stdc++.h>
using namespace std;

int t,n;
long long nums[300005];

bool cmp(int x, int y){
	return x > y;
}

int main()
{
  // 请在此输入您的代码
  cin >> t;
  for(int i = 0; i < t; i++){
  	cin >> n;
  	for(int j = 0; j < n; j++){
  		cin >> nums[j];	
	}
	for(int j = 1; j < n; j++){
  		nums[j] = nums[j] + nums[j-1];	
	}
	if(nums[0] >= nums[n-1]){
		sort(nums,nums+n-1,cmp);
	}else{
		sort(nums+1,nums+n-1);
	}
	
	long long maxV = INT_MIN;
	for(int j = 1; j < n; j++){
  		if(abs(nums[j]-nums[j-1]) > maxV){
  			maxV = abs(nums[j]-nums[j-1]);
		}	
	}
	
	cout << maxV << endl;
	
  }
  
  
  return 0;
}
