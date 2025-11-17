#include <bits/stdc++.h>
using namespace std;

int n;
int m;
int s;

struct Node{
	int out;
	int next[1000];
	long long w[1000];
}nodes[100005];

struct P{

	
	int p;
	long long dis;
	
	bool operator < (const P &a) const{
	
		return dis > a.dis;
	}
	
};



int d[100005];
int v[100005];

priority_queue<P> q;

int main()
{
  // ?????????
  cin >> n;
  cin >> m;
  cin >> s;
  int from,to,w;
  for(int i = 0; i < m; i++){
  	cin >> from;
  	cin >> to;
  	cin >> w;
  	
  	nodes[from].next[nodes[from].out] = to;
  	nodes[from].w[nodes[from].out] = w;
  	nodes[from].out++;
  }
  
  fill(d,d+100005,2147483647);

  d[s] = 0;

  struct P sp;
  sp.p = s;  
  sp.dis = 0;
  q.push(sp);
  
  while(q.size()){
  	
  	struct P c = q.top();
  	q.pop();
  	int j = c.p;
  	if(v[c.p] == 1){
  		continue;	
	}
  	v[j]  =1;
  	
  	for(int i = 0; i < nodes[j].out; i++){
  		int y = nodes[j].next[i];
  		if(nodes[j].w[i]+d[j] < d[y]){
  			d[y] = nodes[j].w[i]+d[j];
  			struct P net;
  			net.p = y;
  			net.dis = nodes[j].w[i]+d[j];
  			q.push(net);
		}
	  	
	}
	
  	
  }
  
  for(int i = 1; i <= n; i++){
  	printf("%d ", d[i]);
  }
  
  return 0;
}
