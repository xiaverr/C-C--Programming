#include <bits/stdc++.h>
using namespace std;

double a,b;
int l;
int main()
{
  // ?????????
  
  cin >> a;
  cin >> b;
  cin >> l;
  
  int a1 = 0;
  int a2 = 0;
  double minV = 9999999;
  for(int i = 1; i <= l; i++){
  	for(int j = 1; j <= l; j++){
  		if(__gcd(i,j) == 1){
  			double fenm = (double)i;
  			double fenz = (double)j;
  			if((fenm/fenz > a/b) && (fenm/fenz) - (a/b) < minV){
  				a1 = i;
				a2 = j;
				minV = (fenm/fenz) - (a/b);
			}
		}
  	}
  }
  
  cout << a1 << " " << a2 ;
  
  return 0;
}
