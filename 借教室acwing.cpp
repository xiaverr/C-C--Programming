#include <bits/stdc++.h>
using namespace std;
int n,m;
long long nums[1000005];
long long cnt[1000005];
struct Node{
	int s;
	int e;
	int c;
}nodes[1000005];


bool check(int t){
	
	memset(cnt,0,sizeof(cnt));
	
	
	for(int i = 1; i <= t; i++){
		
		cnt[nodes[i].s] += nodes[i].c;
		cnt[nodes[i].e+1] -= nodes[i].c;
		
	}
	
	for(int i = 2; i <= n; i++){
		cnt[i] += cnt[i-1];
	}
	
	for(int i = 1; i <= n; i++){
		if(cnt[i] > nums[i]){
			return true;
		}
	}
	return false;
}

int main()
{
  // ?????????
  cin >> n;
  cin >> m;

  for(int i = 1; i <= n; i++){
  	cin >> nums[i];
  
  } 
  for(int i = 1; i <= m; i++){
	cin >> nodes[i].c;
  	cin >> nodes[i].s;
  	cin >> nodes[i].e;
  
  }
  
  int l = 1;
  int r = m;
  while(l < r){
  	
  	int mid = (l+r)/2;
  	
  	if(check(mid)){
  		r = mid;	
	}else{
		l = mid+1;
	}
  }
  if(l == m && !check(l)){
  	cout << 0;
  }else {
  	cout << -1 << endl;
  	cout << l;
  }
  
  
  return 0;
}
