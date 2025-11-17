#include <bits/stdc++.h>
using namespace std;

int d;
int v,m,sc,n;
int dis[55];
int c[55];

void dfs(int i, int total,int sv){
	
	if(i > n){
		cout << total;
		return;
	}
	
	
	
}

int main()
{
  // ?????????
  cin >> d;
  
  cin >> v;
  cin >> m;
  cin >> sc;
  cin >> n;
  for(int i = 1; i <= n; i++){
  	cin >> dis[i];
  	cin >> c[i];
  }
  dfs(1);
  return 0;
}
