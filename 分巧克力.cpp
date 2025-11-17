#include <bits/stdc++.h>
using namespace std;

int n,k;
int h[100005],w[100005];

bool check(int d){
	int total = 0;
	for(int i = 0; i < n; i++){
		int h1 = h[i]/d;
		int w1 = w[i]/d;
		total+=h1*w1;
	}
	
	if(total >= k){
		return true;
	}else{
		return false;
	}
}

int main()
{
  // ?????????
  cin >> n;
  cin >> k;
  int R = 0;
  for(int i = 0; i < n; i++){
  	cin >> h[i];
  	cin >> w[i];
  	R = max(R,h[i]);
  	R = max(R,w[i]);
  }
  
  int L = 1;
  
  while(L < R){
  	int mid = (L+R+1)/2;
  	if(check(mid)){
  		L = mid;
	}else{
		R = mid-1;
	}
  }
  
  cout << L;
  return 0;
}
