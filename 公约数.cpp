#include <bits/stdc++.h>
using namespace std;

int a,b,q;

int g[200000];
int k;
int l,r;

bool cmp(int x, int y){
	return x < y;
}

bool check(int t){
	if(g[t] <= r){
		return true;
	}else{
		return false;
	}
}

int main()
{
  // ?????????
  
  cin >> a >> b >> q;
  
  int c = __gcd(a,b);
  
  
  for(int i = 1; i <= sqrt(c); i++){
  	if(c%i==0){
  		g[k]=i;
		k++;
		g[k] = c/i;
		k++;	
	}
  }
  
  sort(g,g+k,cmp);
  
  while(q--){
  	
  	cin >> l >> r;
  	
  	int left = 0;
  	int right = k-1;
  	
  	while(left < right){
  		int mid = (left+right+1)/2;
		if(check(mid)){
			left = mid;
		}else{
			right = mid-1;
		}
	}
	
	if(g[left] >= l && g[right] <= r){
		cout << g[left] << endl;
	}else{
		cout << -1 << endl;
	}
  }
  
  
  
  
  return 0;
}
