#include <bits/stdc++.h>
using namespace std;

int n,p;

int s[5000005];
int d[5000005];
int sum[5000005];
int main()
{
  // ?????????
  cin >> n;
  cin >> p;
  for(int i = 1; i <= n; i++){
  	cin >> s[i];
  }
  for(int i = 1; i <= n; i++){
  	d[i] = s[i]-s[i-1];
  }
  
  
  int x,y,z;
  for(int i = 1; i <= p; i++){
  	cin >> x;
  	cin >> y;
  	cin >> z;
  	
  	d[x] += z;
  	d[y+1]-=z;
  }
  
  for(int i = 1; i <= n; i++){
  	
  	sum[i] = sum[i-1]+d[i];
  }
  
  int ans = 99999999;
  for(int i = 1; i <= n; i++){
  	if(ans > sum[i]){
  		ans = sum[i];	
	}
  }
  
  cout << ans;
  
  return 0;
}
