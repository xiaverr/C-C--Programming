#include <bits/stdc++.h>
using namespace std;

int w0,w,m;

bool valid(double t){
	
	double total = 0;
	t/=100;
	t+=1;
	double v = t;
	for(int i = 0; i < m; i++){
		total+=w/v;
		v*=t;	
	}
	
	if(total >= w0){
		return true;
	}else{
		return false;
	}
	
}


int main()
{
  scanf("%d %d %d",&w0,&w,&m);
  
  double l = 0;
  double r = 300;
  
  while(r-l >= 1e-6){
  	double mid = (l+r)/2;
  	if(valid(mid)){
  		l = mid;
	}else {
		r = mid;
	}
  }
  printf("%.1f",l);
  
  return 0;
}


