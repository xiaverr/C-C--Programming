#include <bits/stdc++.h>
using namespace std;

int n;
int acid[15];
int bit[15];
long long ans = 999999999;
void process(int i, int ta, int tb,int sum){
	
	if(i > n){
		
		int cur = abs(tb-ta);
		if(cur < ans && sum > 0){
			ans = cur;
		}
		return;
	}
	
	process(i+1, ta*acid[i], tb+bit[i],sum+1);
	process(i+1,ta,tb,sum);
	
}

int main()
{
  // 请在此输入您的代码
  cin >> n;
  for(int i = 1; i <= n; i++){
  	cin >> acid[i];
  	cin >> bit[i];
  }
  process(1,1,0,0);
  cout << ans;
  
  return 0;
}
