#include <bits/stdc++.h>
using namespace std;

int n,m;
int a[10005];
int b[10005];

long long count(int t){
	long long total = 0;
	for(int i = 1; i <= n; i++){
		if(a[i] >= t){
			total +=(a[i] - t) / b[i] + 1;
		}
		
	}
	return total;
}

bool check(int t){
	long long total = count(t);
	
	if(total >= m){
		return true;
	}else{
		return false;
	}
	
}



int main()
{
  // 请在此输入您的代码
  cin >> n;
  cin >> m;
  for(int i = 1; i <= n; i++){
  	cin >> a[i];
  	cin >> b[i];
  }
  
  int l = 0;
  int r = 1000000;
  while(l < r){
  	int mid = (l+r+1)/2;
  	if(check(mid)){
  		l=mid;
	}else{
		r = mid-1;
	}
  }
  
  long long ans = 0;
  for(int i = 1; i <= n; i++){
  	if (a[i] >= l) {
  		int num = (a[i] - l) / b[i] + 1;	
		int last = a[i]-(b[i]*(num-1));
		ans+=(long long)(a[i]+last)*num/2;
	}
		
  }
  
  long long total = count(l);
  
  cout << ans - (total-m)*l;
  
  
  
  return 0;
}
