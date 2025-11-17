#include <bits/stdc++.h>
using namespace std;

int m;
int n;
int v[30005];

bool cmp(int x, int y){
	return x > y;
}

int main()
{
  // ?????????
  cin >> m;
  cin >> n;
  for(int i = 0; i < n; i++){
  	cin >> v[i];
  }
  
  sort(v,v+n,cmp);
  
  int res = 0;
  int l = 0;
  int r = n-1;
  while(l < r){
  	
  	if(v[l] + v[r] > m){
  		res++;
		l++;	
	}else {
		res++;	
		l++;
		r--;
	}
  }
 
 if(l == r){
 	res++;
 }
  
  cout << res;
  
  return 0;
}
