#include <bits/stdc++.h>
using namespace std;

int n;

int cal(int t){
	int res = 0;
	while(t){
		int a = t%10;
		res+=a;
		t/=10;
	}
	return res;
}

int main()
{
  // 请在此输入您的代码
  cin >> n;
  int a,b;
  
  for(int i = 0; i < n; i++){
  	cin >> a >> b;
  	
  	int s1 = cal(a);
  	int s2 = cal(b);
  	
  	if(a%s2 == 0 && b%s1 != 0){
  		printf("A\n");	
	}else if(a%s2 != 0 && b%s1 == 0){
		printf("B\n");
	}else{
		if(a > b){
			printf("A\n");	
		}else if(a < b){
			printf("B\n");
		}
	}
  	
  }
  return 0;
}
