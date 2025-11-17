#include <bits/stdc++.h>
using namespace std;

int d[1000005];

int c[1000005];

struct Node{
	int d;
	int s;
	int t;
}nodes[1000005];

int n,m;

bool check(int t){
	
	memset(c,0,sizeof(c));
	for(int i = 1; i <= n; i++){
		c[i] = d[i]-d[i-1];
	}
	
	for(int i = 1; i <= t; i++){
		c[nodes[i].s]-=nodes[i].d;
		c[nodes[i].t+1]+=nodes[i].d;
	}
	
	for(int i = 1; i <= n; i++){
		c[i] = c[i]+c[i-1];
		if(c[i] < 0){
			return true;
		}
	}
	return false;
}

int main()
{
  // 请在此输入您的代码
  cin >> n >> m;
  
  for(int i = 1; i <= n; i++){
  	cin >> d[i];
  }
  
  for(int i = 1; i <= m; i++){
  	cin >> nodes[i].d >> nodes[i].s >> nodes[i].t;
  }
  
  int l = 1;
  int r = n;
  
  while(l < r){
  	int mid = (l+r)/2;
  	
  	if(check(mid)){
  		r = mid;	
	}else{
		l = mid+1;
	}
  }
  
  if(l == n){
  	cout << 0;
  }else{
  	cout << -1 << "\n" << l+1;
  }
  
  return 0;
}
