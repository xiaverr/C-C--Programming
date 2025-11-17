#include <bits/stdc++.h>
using namespace std;

int n;

int cnt[15];

int res[15];
void process(int index){
	
	if(index == n-1){
		for(int i = 1; i <= n; i++){
			if(cnt[i]==0){
				res[index] = i;
				for(int j = 0; j < n; j++){
					cout << "    " <<  res[j];
				}
				cout << endl;
				
			}
		}
		return;
	}
	
	for(int i = 1; i <= n; i++){
		if(cnt[i]==0){
			cnt[i] = 1;
			res[index] = i;
			process(index+1);
			cnt[i] = 0;
		}
	}
	
}


int main()
{
  // 请在此输入您的代码
  cin >> n;
  process(0);
  return 0;
}
