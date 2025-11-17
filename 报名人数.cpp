#include <bits/stdc++.h>
using namespace std;

long long l,r; 

int main()
{
  // 请在此输入您的代码
  
  cin >> l;
  cin >> r;
  
  if(r-l >= 10){
  	cout  << 2;
  	return 0;
  }
  long long t = 10;
  long long a = 3;
  do{
  	t*=10;
  	a*=10;
  	long long r1 = r%t;
  	if(r >= r-r1+a && l <= r-r1+(a-1)){
	  	cout  << 2;
	  	return 0;
 	}
  }while(r/t);
  
  long long r2 = r%10;
  if(r >= r-r2+3 && l <= r-r2+2){
  	cout  << 2;
  	return 0;
  }
  
  cout << 1;
  return 0;
}
