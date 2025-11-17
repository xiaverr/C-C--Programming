#include <bits/stdc++.h>
using namespace std;

struct Node{
	int w;
	int v;
}nodes[200005];

long long n,m,s;
int range[200005][2];

long long sum1[200005];
long long sum2[200005];


long long process(int w){
	
	for(int i = 1; i <= n; i++){
		
		if(nodes[i].w >= w){
			sum1[i] = nodes[i].v + sum1[i-1];
			sum2[i] = 1+sum2[i-1];
		}else{
			sum1[i] = sum1[i-1];
			sum2[i] = sum2[i-1];
		}
		
	}
	
	long long ans = 0;
	for(int i = 1; i <= m; i++){
		int l = range[i][0];
		int r = range[i][1];
		
		ans += (sum2[r]-sum2[l-1]) * (sum1[r]-sum1[l-1]);
	}
	return ans;
}

int main()
{
  // ?????????
  
  cin >> n;
  cin >> m;
  cin >> s;
  int r = 0;
  for(int i = 1; i <= n; i++){
  	cin >> nodes[i].w;
  	cin >> nodes[i].v;
  	r = max(r,nodes[i].w);
  }
  
  for(int i = 1; i <= m; i++){
  	cin >> range[i][0];
  	cin >> range[i][1];
  }
  
  int l = 0;
  r++;
  long long res = 99999999999;
  while( l <= r){
  	
  	int  mid = l + (r-l)/2;
  	long long ans = process(mid);
  	res = min(res,abs(ans-s));
  	if(ans <= s){
  		r = mid-1;
  		
	}else{
		l = mid+1;
	}
  	
  }

  
  cout << res;
  
  return 0;
}
