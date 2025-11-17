#include <bits/stdc++.h>
using namespace std;

int a,b,k,n,m;

int ans;
int v[1005];
void process(int step, int start){
	if(step > n){
		int x = 1;
		int y = 1;
		for(int i = 1; i <= k; i++){
			if(v[i] == 1){
				x*=a;
			}else{
				y*=b;
			}
			
		}
		
		ans= (ans + (x*y))%10007;
		return;
	}
	
	for(int j = start; j <= k; j++){
		if(v[j]==0){
			v[j]=1;
			process(step+1,j+1);
			v[j]=0;
		}
	}
}

int main()
{
  // 请在此输入您的代码
  cin >> a >> b >> k >> n >> m;
  
  process(1,1);
  
  cout << ans;
  
  return 0;
}
