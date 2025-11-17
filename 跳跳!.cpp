#include <bits/stdc++.h>
using namespace std;

int n;
int h[305];

bool cmp(int x, int y){
	return x < y;
}

int main()
{
  // ?????????
  
  cin >> n;
  for(int i = 0; i < n; i++){
  	cin >> h[i];
  }
  
  sort(h,h+n,cmp);
  
  int j = 0;
  int k = n-1;
  long long ans = 0;
  long long c = 0;
  while(j < k){
  	
  	int d1 = pow(c-h[k],2);
  	c = h[k];
  	int d2 = pow(c-h[j],2);
  	c = h[j];
  	k--;
  	j++;
  	ans+=d1;
  	ans+=d2;
  }
  
  if(k == j){
  	ans+= pow(c-h[j],2);
  }
  
  cout << ans;
  
  return 0;
}
