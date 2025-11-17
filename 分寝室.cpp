#include <bits/stdc++.h>
using namespace std;

int n0,n1,n;

int res0,res1;
int maxC = 1e9;

int main()
{
  // 请在此输入您的代码
  cin >> n0 >> n1 >> n;
  
  for(int i = 2; i <= n0; i++){
  	
  	if(n0%i != 0){
  		continue;	
	}
	
	int last = n - (n0/i);
	
	if(last <= 0){
		continue;
	}
	
	if(n1%last != 0){
		continue;
	}
	
	int a = n1/last;
	
	int b = abs(a-i);
	
	if(b < maxC){
		maxC = b;
		res0 = n0/i;
		res1 = last;
	}
	
  }
  
  if(maxC == 1e9){
  	cout << "No Solution";
  }else{
  	printf("%d %d", res0, res1);
  }
  
  return 0;
}
