#include <bits/stdc++.h>
using namespace std;

int n,m;
int s[100005];
int sc[100005]; 

bool cmp(int x, int y){
	return x < y;
}

int main()
{
  // 请在此输入您的代码
  
  cin >> n;
  cin >> m;
  
  for(int i = 1; i <= n; i++){
  	cin >> s[i];
  }
  for(int i = 0; i < m; i++){
  	cin >> sc[i];
  }
  
  sort(s+1,s+n+1,cmp);
  int score= 0;
  long long res = 0;
  for(int i = 0; i < m; i++){
  	score = sc[i];
  	
  	int l = 1;
  	int r = n;
  	
  	while(l <= r){
  		
  		int mid = l+(r-l)/2;
  		
  		if(s[mid] <= score){
  			l = mid+1;
		}else{
			r = mid-1;
		}
			
	}
	l--;
	if(l == n){
		res+=abs(s[l]-score);
	}else if(l == 0){
		res+=abs(s[1]-score);
	}else{
		res+=min(abs(s[l]-score),abs(s[l+1]-score));
	}
  	
  }
  cout << res;
  
  return 0;
}
