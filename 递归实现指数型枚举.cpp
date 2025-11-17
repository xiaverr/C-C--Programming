#include <bits/stdc++.h>
using namespace std;
int n; 
int cnt[20];
void process(int i){
	if(i > n ){
		for(int j = 1; j <= n; j++){
			if(cnt[j]==1){
				cout << j << " ";
			}
		}
		cout << endl;
		return;
	}
	process(i+1);
	cnt[i] = 1;
	process(i+1);
	cnt[i] = 0;
}
int main()
{
  // 请在此输入您的代码
  cin >> n;
  
  process(1);
  
  return 0;
}
