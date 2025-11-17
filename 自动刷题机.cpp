#include <bits/stdc++.h>
using namespace std;

int n,k;
int code[100005];

long long check(long long t){
	long long total = 0;
	int count = 0;
	for(int i = 0; i < n; i++){
		total+=code[i];
		total = max(total,0LL);
		
		if(total >= t){
			total = 0;
			count++;
		}
	}
	
	return count;
	
}

int main()
{
  // ?????????
  cin >> n;
  cin >> k;
  
  for(int i = 0; i < n; i++){
  	cin >> code[i];
  }
  long long r = 1e18;
  long long l = 1;
  long long ans1 = -1;
  long long ans2 = -1;
  while(l <= r){
  	
  	long long mid = (l+r)/2;
  	long long ans = check(mid);
  	if(ans <= k){
  		r = mid-1;
  		if(ans == k){
  			ans1 = mid;	
		}
	}else{
		l = mid+1;
	}
  	
  }
  
  l = 1;
  r = 1e18;
  while(l <= r){
  	
  	long long mid = (l+r)/2;
  	long long ans = check(mid);
  	if(ans >= k){
  		l = mid+1;
  		if(ans == k){
  			ans2 = mid;	
		}
	}else{
		r = mid-1;
	}
  	
  }


  if(ans1 == -1){
  	cout << -1;
  }else{
  	cout << ans1 << " " << ans2;
  }
  
  return 0;
}
