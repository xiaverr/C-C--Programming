#include <bits/stdc++.h>
using namespace std;

int n, m;

int res[100];

void process(int i, int t){
	if(i >= m){
		for(int j = 0; j < m; j++){
			cout << res[j] << " ";
		}
		cout << endl;
		return;
	}
	
	if(t > n){
		return;
	}
	
	for(int j = t; j <= n; j++){
		res[i] = j;
		process(i+1, j+1);
	}
}

int main()
{
  
  cin >> n;
  cin >> m;
  
  process(0,1);
  
  return 0;
}
