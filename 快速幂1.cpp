#include <bits/stdc++.h>
using namespace std;

long long a,b,p;


int main()
{
  // ?????????
  
  cin >> a;
  cin >> b;
  cin >> p;
  
  long long at = a;
  long long bt= b;
  long long res=1;
  while(b){
  	
  	if(b&1){
  		res  = (res * a)%p;
	}
  	
  	b = b>>1;
  	a  = (a*a)%p;
  } 
  printf("%d^%d mod %d=%d",at,bt,p,res%p);
  
  return 0;
}
