#include <bits/stdc++.h>
using namespace std;

int n,x;
long long nums[100005];

int main()
{
  scanf("%d %d", &n, &x);
  
  for(int i = 1; i <= n; i++){
  	scanf("%d", &nums[i]);
  }	
  
  long long ans = 0;
  
  for(int i = 1; i <= n; i++){
  	if(nums[i] > x){
  		ans+=nums[i]-x;
  		nums[i]-=nums[i]-x;	
	}
	
	if(nums[i]+nums[i-1] > x){
		ans+=nums[i]+nums[i-1]-x;
		nums[i]-=(nums[i]+nums[i-1]-x);
	}
  }
  
  printf("%ld",ans);
  
  return 0;
}
