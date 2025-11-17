#include <bits/stdc++.h>
using namespace std;

int n,m,k;

int d[105][25];
int cnt[25];
int v[105];
int c;
bool process(int cur, int start){
	if(cur > c){
		for(int i = 1; i <= m; i++){
			if(cnt[i] == 0){
				return false;
			}
		}
		return true;
	}
	int num = 0;
	for(int i = 1; i <= m; i++){
			if(cnt[i] == 0){
				num++;
			}
		}
	if(k*(n-start) < num){
		return false;
	}
	
	for(int i = start; i < n; i++){
		if(v[i]){
			continue;
		}
		
		v[i] = 1;
		bool flag = true;
		for(int j = 0; j < k; j++){
			if(cnt[d[i][j]] == 0){
				flag = false;
			}
			cnt[d[i][j]]++;
			
		}
		
		
		if(process(cur+1,i+1)){
			return true;
		}
		
		v[i] = 0;
		for(int j = 0; j < k; j++){
			cnt[d[i][j]]--;
		}
		
	}
	
	return false;
	
}

bool check(int t){
	if(k*t < m){
  		return false;
	}
	c = t;
	memset(v,0,sizeof(v));
	memset(cnt,0,sizeof(cnt));
	return process(1,0);
}


int main()
{
  // ?????????
  cin >> n >> m >> k;
  
  for(int i = 0; i < n; i++){
  	for(int j = 0; j < k; j++){
  		cin >> d[i][j];
	}
  }
  
  int l = 1;
  int r = n+1;
  
  while(l < r){
  	int mid = (l+r)/2;
  
  	if(check(mid)){
  		r = mid;	
	}else{
		l = mid+1;
	}
  }
  
  if(l == n+1){
  	cout << -1;
  }else{
  	cout << l;
  }
  
  return 0;
}
