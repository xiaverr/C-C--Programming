#include <bits/stdc++.h>
using namespace std;
struct Node{
	int v;
	int w;
};
int n,m,s;
vector<struct Node> e[100005];

int dis[100005];
int vis[100005];


int main()
{
  // 请在此输入您的代码
  cin >> n >> m >> s;
  int u,v,w;
  for(int i = 0; i < m; i++){
  	cin >> u >> v >> w;
  	struct Node node = {v,w};
	e[u].push_back(node); 
  }
  
  for(int i = 1; i <= n;i++){
  	dis[i] = 1e9;
  }
  vis[s] = 1;
  dis[s]=0;

  int cur = s;
  while(true){
  	for(int i = 0; i < e[cur].size(); i++){
		if(dis[cur]+e[cur][i].w < dis[e[cur][i].v]){
			dis[e[cur][i].v] = dis[cur]+e[cur][i].w;
		}  		
	}
	
	int minDis = 1e9;
	int minIndex = -1;
  	for(int i = 1; i <= n; i++){
  		if(vis[i] == 0 && dis[i] < minDis){
  			minDis = dis[i];
  			minIndex = i;
		}
	}
	if(minIndex==-1){
		break;
	}
	
	cur = minIndex;
	vis[cur] = 1;

  	
  }
  
	for(int i = 1; i <= n; i++){
  		cout << dis[i] << " ";
	}	

  
  
  return 0;
}
