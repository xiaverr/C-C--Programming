#include <bits/stdc++.h>
using namespace std;

int n,k;

double length[100005];

bool check(double mid){
	
	int total = k;
	
	for(int i = 0; i < n; i++){
		total-=(int)floor(length[i]/mid);
	}
	
	if(total<=0){
		return true;
	}else{
		return false;
	}
	
}

int main()
{
  // 请在此输入您的代码
  cin >> n;
  cin >> k;
  
  for(int i = 0; i < n; i++){
  	cin >> length[i]; 
  }
  
  double l = 0;
  double r = 100000.00;
  
  while(r-l > 1e-6){
  	
  	double mid = (l+r)/2;
  	
  	if(check(mid)){
  		l = mid+0.001;	
	}else{
		r = mid-0.001;
	}
  	
  }
  printf("%.3f",l-0.001);
  
  return 0;
}
