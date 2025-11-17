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


void dfs(){
	
	stack<int> s;
	s.push(1);
	cout << 1 << " ";
	v1[1] = 1;
	while(s.size()){
		
		int no = s.top();
		s.pop();
		
		for(int i = 0; i < nodes[no].out; i++){
			if(v1[nodes[no].neigh[i]] == 0){
				cout << nodes[no].neigh[i] << " ";
				s.push(no);
				s.push(nodes[no].neigh[i]);
				v1[nodes[no].neigh[i]]=1;
				break;
			}
		}
		
	}	
 
}

void bfs(){
	queue<int> q;
	q.push(1);
	cout << 1 << " ";
	v1[1]=1;
	while(q.size()){
		
		int no = q.front();
		q.pop();
		
		for(int j = 0; j < nodes[no].out; j++){
			
			if(v1[nodes[no].neigh[j]] == 0){
				cout << nodes[no].neigh[j] << " ";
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
  	
  	nodes[from].neigh[nodes[from].out] = to;
  	nodes[from].out++;
  }
  
  for(int i = 1; i <= n; i++){
  	sort(nodes[i].neigh, nodes[i].neigh+nodes[i].out,cmp);
  }
  
  dfs();
  cout << endl;
  memset(v1,0,sizeof(v1));
  bfs();
  
  return 0;
}
