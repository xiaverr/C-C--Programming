#include <bits/stdc++.h>
using namespace std;

int n,b;
int h[20005];

bool cmp(int x, int y){
	return x > y;
}

int main()
{
  cin >> n >> b;
  for(int i = 0; i < n; i++){
  	cin >> h[i];
  }
  
  sort(h,h+n,cmp);
  
  int i = 0;
  int ans = 0;
  int s = 0;
  while(true){
  	
  	s+=h[i];
  	ans++;
  	if(s >= b){
  		cout << ans;
		  return 0;	
	}
  	i++;
  }
  
  return 0;
}
