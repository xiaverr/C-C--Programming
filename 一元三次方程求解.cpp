#include <bits/stdc++.h>
using namespace std;

double a,b,c,d;

double com(double x){
	return (a*x*x*x)+(b*x*x)+(c*x)+d;
}

double process(double l, double r){
	
	while(r-l >= 1e-6){
		double mid = (l+r)/2;
		if(com(mid)*com(l) <= 1e-4){
			r = mid;
		}else{
			l = mid;
		}
	}
	return l;

}

int main()
{
  // ?????????
  scanf("%lf %lf %lf %lf",&a,&b,&c,&d);
  
  double l = -100;
  double r = -99;
  int k = 0;
  
  while(k < 3){

  	if(com(l)*com(r) <= 0){
  		
  		double ans = process(l,r);
  		printf("%.2f ",ans);
  		l = ans+1;
  		r++;
  		k++;
	}else{
		r++;
	}
  }
  return 0;
}
