#include <bits/stdc++.h>
using namespace std;

int n;
int h[100005];
int maxH;

bool check(long long e){
	
	for(int i = 1; i <= n; i++){
  		if(h[i] > e){
  			e -= h[i]-e;
		}else{
			e += e-h[i];
		}
		if(e < 0) {
			return false;
		}
		
		if(e >= maxH){
			return true;
		}
  	}
	return true;
}

int main()
{
  // 请在此输入您的代码
  
  cin >> n;
  for(int i = 1; i <= n; i++){
  	cin >> h[i];
  }
  
  int L = 0;
  int R = 0;
  for(int i = 1; i <= n; i++){
  	R = max(h[i],R); 
  }
  maxH = R;
  
  while(L < R){
  	int mid = (L+R)/2;
  	
  	if(check(mid)){
  		R = mid; 
	}else{
		L = mid+1;
	}
  }
  
  cout << L;

  return 0;
}
