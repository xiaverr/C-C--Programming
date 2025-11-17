#include <bits/stdc++.h>
using namespace std;

int n,m;

struct Node{
	int out;
	int neigh[100];
} nodes[100005];

bool cmp(int x,int y){
	return x < y;
}

int v1[100005];
int res[100005];

void bfs(int i){
	queue<int> q;
	q.push(i);
	v1[i]=1;
	res[i] = i;
	while(q.size()){
		
		int no = q.front();
		q.pop();
		for(int j = 0; j < nodes[no].out; j++){
			
			if(v1[nodes[no].neigh[j]] == 0){
				res[nodes[no].neigh[j]] = i;
				v1[nodes[no].neigh[j]]=1;
				q.push(nodes[no].neigh[j]);
			}
			
		}
		
	}
	
	
	
}

int main()
{
  // ?????????
  
  cin >> n;
  cin >> m;
  
  int from;
  int to;
  for(int i = 1; i <= m; i++){
  	cin >> from;
  	cin >> to;
  	
  	nodes[to].neigh[nodes[to].out] = from;
  	nodes[to].out++;
  }
  
  for(int i = n; i > 0; i--){
  	if(res[i] == 0){
  		bfs(i);
	}
  	
  }
  
  for(int i = 1; i <= n; i++){
  	cout << res[i] << " ";
  }
  
  
  return 0;
}
