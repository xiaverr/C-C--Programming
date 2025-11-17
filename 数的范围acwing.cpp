#include <bits/stdc++.h>
using namespace std;

int n,q,k;
int nums[100005];

bool check1(int t){
	
	if(nums[t] >= k){
		return true;
	}else{
		return false;
	}
	
	
}


bool check2(int t){
	
	if(nums[t] <= k){
		return true;
	}else{
		return false;
	}
	
	
}

int main()
{
  // ?????????
  cin >> n >> q;
  for(int i = 1; i <= n; i++){
  	cin >> nums[i];
  }
  
  for(int i = 0; i < q; i++){
  	cin >> k;
  	int ans1,ans2;
  	int l = 1;
  	int r = n;
  	while(l < r){
	  
	  int mid = (l+r)/2;
	  if(check1(mid)){
	  	r = mid;
	  }else{
	  	l = mid+1;
	  }
	}
  	ans1 = l;
  	
  	l=1;
  	r=n;
  	
  	while(l < r){
	  int mid= (l+r+1)/2;
	  if(check2(mid)){
	  	l = mid;
	  }else{
	  	r = mid-1;
	  }
	}
  	ans2 = l;
  	
  	if(nums[ans1] != k){
  		cout << -1 << " " << -1 << endl;	
	}else{
		cout << ans1-1 << " " << ans2-1 << endl;	
	}
  }
  
  return 0;
}
