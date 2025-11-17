#include <bits/stdc++.h>
using namespace std;

int a,b,ta,tb;
int n;

int main()
{
  // ?????????
  cin >> a >> b;
  ta = a;
  tb = b;
  cin >> n;
  int a1,a2,b1,b2;
  for(int i = 0; i < n; i++){
  	cin >> a1 >> a2 >> b1 >> b2;
  	
  	int s = a1+b1;
  	
  	if(a2 != s && b2 == s){
  		b--;
	}else if(a2 == s && b2 != s){
		a--;
	}
  	
  	if(a < 0 || b < 0){
  		break;	
	}
  }
  
  if(a < 0){
  	printf("A\n%d",tb-b);
  }
  
  if(b < 0){
  	printf("B\n%d",ta-a);
  }
  
  
  return 0;
}
