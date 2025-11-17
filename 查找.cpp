#include <bits/stdc++.h>
using namespace std;

int n,m;
int nums[100000005];

int main()
{
  // 请在此输入您的代码
  
  cin >> n;
  cin >> m;
  for(int i = 1; i <= n; i++){
  	cin >> nums[i];
  }
  
  int t = 0;
  for(int i = 0; i < m; i++){
  	cin >> t;
  	int mid = 0;
  	int l = 1;
  	int r = n;

  	while(l < r){
  		
  		
  		mid = l+(r-l)/2;
  		
  		if(nums[mid] > t){
  			r = mid-1;	
		}else if(nums[mid] < t){
			l = mid+1;
		}else{
			r = mid;
		}
  		
  		
	}
	
	if(nums[l]!=t){
		cout << -1 << " ";	
	}else {
		cout << l << " ";
	}

  	
  }
  
  return 0;
}
