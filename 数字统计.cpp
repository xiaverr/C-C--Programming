#include <bits/stdc++.h>
using namespace std;

int l,r;

int main()
{
  // 请在此输入您的代码
  
  cin >> l;
  cin >> r;
  
  int a = 10;
  int b = 1;
  long long ans1 = 0;
  long long ans2 = 0;
  while(true){
  	
  	int c = r/a;
  	int d = r%a;
  	
  	ans1+=c*b;
  	
  	if(d >= 2*b){
  		ans1+=max(min(d-(2*b)+1,b),0);	
	}
  	if(r/a == 0){
  		break;	
	}
  	a*=10;
  	b*=10;
  	
  	
  }
  a = 10;
  b = 1;
  l--;
  while(true){
  	
  	int c = l/a;
  	int d = l%a;
  	
  	ans2+=c*b;
  	
  	if(d >= 2*b){
  		ans2+=max(min(d-(2*b)+1,b),0);	
	}
  	if(r/a == 0){
  		break;	
	}
  	a*=10;
  	b*=10;
  }
  
  cout << ans1-ans2;
  
  return 0;
}
