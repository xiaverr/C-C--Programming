#include <bits/stdc++.h>
using namespace std;

struct Node{
	int v;
	int w;
};
vector<struct Node> e[1005];
vector<struct Node> d[1005];
int n,m,x;
int dis[1005];
int dis1[1005];
int vis[1005];
int vis1[1005];
int main()
{
  // 请在此输入您的代码
  cin >> n >> m >> x;
  int u,v,w;
  while(m--){
  	cin >> u >> v >> w;
  	struct Node node = {u,w};
  	e[v].push_back(node);
  	struct Node node1 = {v,w};
  	d[u].push_back(node1);
  }
  
  for(int i= 0; i <= n; i++){
  	dis[i] = 1e9;
  }
  int temp = x;
  dis[x] = 0;
  vis[x] = 1;
  
  while(true){
  	
  	for(int i = 0; i < e[x].size(); i++){
  		if(e[x][i].w+dis[x] < dis[e[x][i].v]){
  			dis[e[x][i].v] = e[x][i].w+dis[x];
		}	
	}
	
	int minIndex = -1;
	int minV = 1e9;
	
	for(int i = 1; i <= n; i++){
		if(vis[i] == 0 && dis[i] < minV){
			minV = dis[i];
			minIndex = i;
		}
	} 
	
	if(minIndex == -1){
		break;
	}
  	
  	x = minIndex;
  	vis[x]=1;
  	
  }
  
  for(int i= 0; i <= n; i++){
  	dis1[i] = 1e9;
  }
  
  x = temp;
  dis1[x] = 0;
  vis1[x] = 1;
  
  while(true){
  	
  	for(int i = 0; i < d[x].size(); i++){
  		if(d[x][i].w+dis1[x] < dis1[d[x][i].v]){
  			dis1[d[x][i].v] = d[x][i].w+dis1[x];
		}	
	}
	
	int minIndex = -1;
	int minV = 1e9;
	
	for(int i = 1; i <= n; i++){
		if(vis1[i] == 0 && dis1[i] < minV){
			minV = dis1[i];
			minIndex = i;
		}
	} 
	
	if(minIndex == -1){
		break;
	}
  	
  	x = minIndex;
  	vis1[x]=1;
  	
  }
  
  int maxV = 0;
  for(int i = 1; i <= n; i++){
  	if(dis[i]+dis1[i] > maxV){
  		maxV = dis[i]+dis1[i];
	}
  }
  cout << maxV;
  return 0;
}
