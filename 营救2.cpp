#include <bits/stdc++.h>
using namespace std;

struct Node{
	int out;
	int next[10005];
	int w[10005];
}nodes[10005];

int v[10005];
int n,m,s,t;


void bfs(){
	
	queue<int> q;
	q.push() 
	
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
  
  
  cout << r+1;
  
  return 0;
}
