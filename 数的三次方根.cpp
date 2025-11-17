#include <bits/stdc++.h>
using namespace std;

double n;

double process(){
	double L = -10000;
	double R = 10000;
	
	
	while(R-L > 1e-8){
		
		double mid = (L+R)/2;
		
		if((mid*mid*mid) >= n){
			R=mid;
		}else{
			L=mid;
		}
	}
	
	return L;
} 

int main()
{
  // 请在此输入您的代码
  cin >> n;

  printf("%.6f",process());
  
  return 0;
}
