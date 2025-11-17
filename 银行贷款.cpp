#include <bits/stdc++.h>
using namespace std;

int n,c;
int nums[200005];

bool cmp(int x, int y){
	return x < y;
}

int process(int t){
	int l = 1;
	int r = n;
	
	while(l < r){
		int mid = (l+r)/2;
		if(nums[mid] >= t){
			r = mid;
		}else{
			l = mid+1;
		}
	}	
	
	if(nums[l] != t){
		return 0;
	}
	
	int a = l;
	
	l = 1;
	r = n;
	
	while(l < r){
		int mid = (l+r+1)/2;
		if(nums[mid] <= t){
			l = mid;
		}else{
			r = mid-1;
		}
	}
	return l-a+1;
}

int main()
{
	
  scanf("%d %d",&n,&c);
  for(int i = 1; i <= n; i++){
  	scanf("%d",&nums[i]);
  }
  sort(nums+1,nums+n+1,cmp);
  long long ans = 0;
  for(int i = 1; i <= n; i++){
  	ans+=process(c+nums[i]);
  }
  
  printf("%ld", ans);
  
  return 0;
}


