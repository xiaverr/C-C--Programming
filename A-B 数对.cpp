#include <bits/stdc++.h>
using namespace std;

int nums[200005];

int n,c;
long long res;


bool cmp (int x, int y){
	return x < y;
}
int main()
{
  // 请在此输入您的代码
  
  cin >> n;
  cin >> c;
  
  for(int i = 0; i < n; i++){
  	cin >> nums[i];
  }
  sort(nums, nums+n,cmp);
  int l = 0;
  int r = n-1;
  int mid = 0;
  for(int i = 0; i < n; i++){
  	if(nums[i] <= c){
  		continue;	
	}
	
	
	r = n-1;
	l = 0;
	int t = nums[i] - c;
	while(l <= r){
		mid = l + (r-l)/2;
		if(nums[mid] >= t){		
			r = mid - 1;
		}else if(nums[mid] < t) {
			l = mid + 1;
		}
	}
	int s = 1;
	int e = 0;
	if(nums[r+1] == t ){
		s = r+1;
	}
	
	r = n-1;
	l = 0;
	while(l <= r){
		mid = (r+l+1)/2;
		if(nums[mid] > t){		
			r = mid - 1;
		}else if(nums[mid] <= t) {
			l = mid + 1;
		}
	}
	if(nums[l-1] == t ){
		e = l-1;
	}
	
	res += e-s+1;
	

	
  }
  
  cout <<res;
  
  return 0;
}
