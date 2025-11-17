#include <bits/stdc++.h>
using namespace std;

int res[10005];
int n,m;
int cnt[10005];

int c;

void process(int index, int p){
	
	if(c >= m){
		return;
	}
	
	if(index > n){
		if(c == m-1){
			for(int i = 1; i < n; i++){
				cout << res[i] << " ";
			}
			cout << res[n];
		}
		c++;
	}
	
	if(index <= 0){
		return;
	}
	
	for(int i = p; i <= n; i++){
		if(cnt[i] == 0){
			cnt[res[index]] = 0;
			cnt[i] = 1;
			res[index] = i;
			
			
			process(index+1,1);
			cnt[i] = 0;
		}
	}
	cnt[res[index]] = 0;
	res[index] = 0;
	process(index-1,res[index-1]+1);
	
}

int main()
{
  // ?????????
  
  cin >> n;
  cin >> m;
  
  for(int i = 1; i <= n; i++){
  	
  	cin >> res[i];
  	cnt[res[i]] = 1;
  }
  
  process(n,1);
  
  
  return 0;
}
