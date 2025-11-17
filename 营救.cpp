#include <bits/stdc++.h>
using namespace std;

struct Node{
	int out;
	int next[10005];
	int w[10005];
}nodes[10005];

int v[10005];
int n,m,s,t;

bool f = true;

void dfs(int i, int maxW){
	
	if(i == t){
		f = false;
		return;
	}
	struct Node node = nodes[i];
	
	for(int j = 0; j < node.out && f; j++){
		if(v[node.next[j]] == 0 && node.w[j] <= maxW){
			v[node.next[j]] = 1;
			dfs(node.next[j],maxW);
		}
	}
	
}

int main()
{
  // 请在此输入您的代码
  cin >> n;
  cin >> m;
  cin >> s;
  cin >> t;
  int from,to,w;
  int l = 99999999;
  int r = 0;
  for(int i = 1; i <= m; i++){
  	cin >> from;
  	cin >> to;
  	cin >> w;
  	r = max(w,r);
  	l=min(w,l);
  	nodes[from].next[nodes[from].out] = to;
  	nodes[from].w[nodes[from].out] = w;
  	nodes[from].out++;
  	nodes[to].next[nodes[to].out] = from;
  	nodes[to].w[nodes[to].out] = w;
  	nodes[to].out++;
  }
  
  
  
  while(l <= r){
  	
  	int mid = l + (r-l)/2;
  	
  	dfs(s,mid);
  	
  	if(!f){
  		r = mid-1;
	}else{
		l=mid+1;
	}
	memset(v,0,sizeof(v));
  	f = true;
  }
  cout << r+1;
  
  return 0;
}
