#include <bits/stdc++.h>
using namespace std;

int n,l;
int nums[100005];

bool cmp(int x, int y){
	return x > y;
}

bool check(int t){
	int j = l;
	int i = t;
	while(i > 0){
	
		if((nums[i] < t && j <= 0) || nums[i]+1 < t){
			return false;	
		}
		
		if(nums[i] < t && j > 0 && nums[i]+1 >= t){
			j--;
		}
		i--;
	}
	return true;
	
}

int main()
{
  // ?????????
  cin >> n >> l;
  for(int i = 1; i <= n; i++){
  	cin >> nums[i];
  }
  
  sort(nums+1, nums+1+n, cmp);
  
  int l = 0; 
  int r = n;
  
  while(l < r){
  	int mid = (l+r+1)/2;
  	
  	if(check(mid)){
  		l = mid;	
	}else{
		r = mid-1;
	}
  }
  
  cout << l;
  
  return 0;
}
