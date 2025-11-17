#include <bits/stdc++.h>
using namespace std;

int n;
int cnt[500005];
int r[500005];
int l[500005];
int p[2];

int main()
{
  // ?????????
  cin >> n;
  char c;
  for(int i = 1; i <= n; i++){
  	cin >> c;
  	if(c == 'G'){
  		cnt[i]=1;	
	}else{
		cnt[i]=0;
	}
  }
  
  
  for(int i = 1; i <= n; i++){
  	l[i] = p[cnt[i]];
  	p[cnt[i]] = i;
  } 
  
  p[0]=n+1;
  p[1]=n+1;
  
  for(int i = n; i > 0; i--){
  	r[i] = p[cnt[i]];
  	p[cnt[i]] = i;
  } 
  long long ans = 0;
  for(int i = n; i > 0; i--){
  	ans+=((long long)(r[i]-i)*(long long)(i-l[i]));
  	

  }
  
 
  cout << ans;
  
  return 0;
}
