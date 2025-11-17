#include <bits/stdc++.h>
using namespace std;

int n,m;

int d[10005];
int u[100005],v[100005];

int main()
{
  // ?????????
  cin >> n >> m;
  int a,b;
  for(int i = 0; i < m; i++){
  	cin >> a >> b;
  	d[a]++;
  	d[b]++;
  	u[i]=a;
  	v[i]=b;
  }
  long long ans = 0;
  for(int i = 0; i < m; i++){
  	a = u[i];
  	b = v[i];
  	
  	if(d[a] > 1 && d[b] > 1){
  		ans += ((d[a]-1)*((d[b]-1)))*2;
	}
  }
  cout << ans;
  
  
  return 0;
}
