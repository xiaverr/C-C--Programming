#include <bits/stdc++.h>
using namespace std;

int n,p;
double a[100005];
double b[100005];

int main()
{
  // ?????????
  cin >> n;
  cin >> p;
  long long sum=0;
  for(int i = 0; i < n; i++){
  	cin >> a[i];
  	cin >> b[i];
  	sum+=a[i];
  }
  
  if(p >= sum){
  	cout << -1;
  	return 0;
  }
  
  
  double l = 0;
  double r = 1e10;
  
  while(r-l > 1e-6){
  	
  	double mid = (l+r)/2;
  	
  	double supply = mid*p;
  	double d = 0;
  	for(int i = 0; i < n; i++){
  	
  		if(a[i]*mid > b[i]){
  			d+= a[i]*mid-b[i];	  	
		}
	}
	
	if(d <= supply){
		l=mid;
	}else{
		r = mid;
	}
  	
  }
  
  cout << l;
  
  return 0;
}
