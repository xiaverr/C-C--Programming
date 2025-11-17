#include <bits/stdc++.h>
using namespace std;

long long n,m;
long long c1[100005];
long long c2[100005];
long long c3[100005];
long long d[100005];
long long sum[100005];
int main()
{
  // ?????????
  cin >> n;
  cin >> m;
  
  int x,y;
  cin >> x;
  for(int i = 1; i < m; i++){
  	cin >> y;
  	
  	int s = min(x,y);
  	int e = max(x,y);
  	
  	d[s]+=1;
  	d[e]-=1; 	
  	x = y;
  }
  
  
  for(int i = 1; i <= n; i++){
  	sum[i] = sum[i-1] +d[i];
  }
  
  
  for(int i = 1; i < n; i++){
  	cin >> c1[i];
  	cin >> c2[i];
  	cin >> c3[i];
  }
  
  long long total = 0;
  
  for(int i = 1; i <= n; i++){
  	
  	long long cost1 = c1[i]*sum[i];
  	long long cost2 = c2[i]*sum[i]+c3[i];
  	
  	total+=min(cost1,cost2);
  	
  }
  
  
  cout << total;
  
  return 0;
}
