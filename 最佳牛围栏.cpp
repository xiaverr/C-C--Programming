#include <bits/stdc++.h>
using namespace std;

int n,f;
double nums[100005];
double cnt[100005];

bool check(double t){
	
	for(int i = 1; i <= n; i++){
		cnt[i] = cnt[i-1]+nums[i]-t;
	}
	
	double minV = nums[0];
	for(int i = 1,j=f; j <= n; j++,i++){
		
		if(cnt[j] > minV){
			return true;
		}
		
		if(cnt[i] < minV){
			minV = cnt[i];
		}
	} 
	
	return false;
}

int main()
{
  // ?????????
  cin >> n >> f;
  double r = 0;
  for(int i = 1; i <= n; i++){
  	cin >> nums[i];
  	r = max(nums[i],r);
  }
  
  double l = 0;
  
  while(r - l >= 1e-6){
  	double mid= (l+r)/2;
  	
  	if(check(mid)){
  		l = mid;
	}else{
		r = mid;
	}
  	
  }
  int ans = r*1000;
  printf("%d",ans);
  
  return 0;
}
