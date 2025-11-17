#include <bits/stdc++.h>
using namespace std;

struct Node{
	int out;
	int next[1005];
} nodes[1005];
int k,n,m;
int cows[105]; 

int ans[1005];
int v[1005];


void dfs(int i){
	ans[i]++;
	struct Node node = nodes[i];
	for(int j = 0; j < node.out; j++){
		
		if(v[node.next[j]] == 0){
			v[node.next[j]]=1;
			
			dfs(node.next[j]);
		}
		
	}
}

int main()
{
  // 请在此输入您的代码
  cin >> k;
  cin >> n;
  cin >> m;
  
  for(int i = 0; i < k; i++){
  	cin >> cows[i];
  }
  
  int from,to;
  for(int i = 1; i <= m; i++){
  	cin >> from;
  	cin >> to;
  	nodes[from].next[nodes[from].out] = to;
  	nodes[from].out++;
  }
  
  
  for(int i = 0; i < k; i++){
  	v[cows[i]] = 1;
  	dfs(cows[i]);
  	memset(v,0,sizeof(v));
  }
  int res = 0;
  for(int i = 0; i < 1005; i++){
  	if(ans[i] == k){
  		res++;
	}
  }
  cout << res;
  return 0;
}
