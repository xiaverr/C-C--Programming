#include <bits/stdc++.h>
using namespace std;

int n,m;
struct Node {
	int out;
	long long d;
	int in;
	int next[1505];
	int w[1505];
} nodes[1505];

int main()
{
  // 请在此输入您的代码
  
  cin >> n;
  cin >> m;
  for(int i = 1; i <= n; i++){
  	nodes[i].d = -9999999999;
  }
  int from;
  int to;
  int w;
  for(int i = 1; i <= m; i++){
  	cin >> from;
  	cin >> to;
  	cin >> w;
  	
  	nodes[from].next[nodes[from].out] = to;
  	nodes[from].w[nodes[from].out] = w;
  	nodes[from].out++;
  	nodes[to].in++;
  	
  }
  
  queue<int> q;
  q.push(1);
  nodes[1].d = 0;
  while(q.size()){
  	
  	int i = q.front();
  	q.pop();
  	
  	
  	for(int j = 0; j < nodes[i].out; j++){
  		int next = nodes[i].next[j];
  		nodes[next].in--;
  		nodes[next].d = max(nodes[next].d,nodes[i].d+nodes[i].w[j]);
		if(nodes[next].in == 0){
			q.push(next);
		}
	}
  	
  }
  
  if(nodes[n].d == -9999999999){
  	cout << -1;
  }else{
  	cout << nodes[n].d;
  }
  

  
  return 0;
}
