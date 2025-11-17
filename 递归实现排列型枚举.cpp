#include <bits/stdc++.h>
using namespace std;

int n;
int cnt[20];
int ans[20];
void process(int i){
	if( i > n){
		for(int j = 1; j <= n; j++){
			cout << ans[j] << " ";
		}
		cout << endl;
		return;
	}
	
	for(int j = 1; j <= n; j++){
		if(cnt[j] == 0){
			cnt[j]=1;
			ans[i] = j;
			process(i+1);
			cnt[j]=0;
		}
	}
}

int main()
{
  // ?????????
  cin >> n;
  
  process(1);
  
  return 0;
}
