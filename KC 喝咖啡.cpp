#include <bits/stdc++.h>
using namespace std;

int n,m;
double v[205];
double c[205];
double t[205];

bool cmp(double x, double y){
	return x < y;
}

bool check(double mid){
	memset(t,0,sizeof(t));
	for(int i = 1; i <= n; i++){
		t[i] = c[i]*mid - v[i];
	}
	
	sort(t+1, t+n+1, cmp);
	
	double total = 0;
	for(int i = 1; i <= m; i++){
		total += t[i];
	}
	
	return total<= 0;
	
}

int main()
{
  // ?????????
  
  cin >> n;
  cin >> m;
  
  for(int i = 1; i <= n; i++){
  	cin >> v[i];
  }
  double l = 99999999;
  double r = 0;
  for(int i = 1; i <= n; i++){
  	cin >> c[i];
  	l=min(l,v[i]/c[i]);
  	r=max(r,v[i]/c[i]);
  }
  
  while(r-l > 1.0e-6){
  	
  	double mid = (l+r)/2.0;
  	
  	if(check(mid)){
  		l = mid+0.00001;
	}else{
		r = mid-0.00001;
	}
  	
  }
  printf("%.3f",l-0.00001);
  
  
  return 0;
}
