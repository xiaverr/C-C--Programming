#include <bits/stdc++.h>
using namespace std;

int n; 

bool check(int n){
	while(n){
		int t = n%10;
		n = n /10;
		if(t == 2){
			return true;
		}else if(t == 0){
			return true;
		}else if(t == 1){
			return true;
		}else if(t == 9){
			return true;
		}
	}
	return false;
}

int main()
{
  // 请在此输入您的代码
  cin >> n;
  long long ans = 0L;
  for(int i = 1; i <= n; i++){
  	if(check(i)){
  		ans+=i;	
	}
  }
  cout << ans;
  return 0;
}
