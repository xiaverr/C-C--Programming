#include <bits/stdc++.h>
using namespace std;

struct Node{
	int v;
	int w;
};
vector<struct Node> e[200];
int p;
int dis[200];
int vis[200];
char v,u;
int w;
int main()
{
  // ?????????
  cin >> p;
  
  while(p--){
  	cin >> v >> u >> w;
  	
  	struct Node node = {u,w};
  	e[v].push_back(node);
  	node = {v,w};
  	e[u].push_back(node);
  }
  
  for(int i = 0; i < 200; i++){
  	dis[i] = 1e9;
  }
  int s = 'Z';
  dis[s] = 0;
  vis[s] = 1;
  
  while(true){
  	
  	for(int i = 0; i < e[s].size(); i++){
  		if(dis[s]+e[s][i].w < dis[e[s][i].v]){
  			dis[e[s][i].v] = dis[s]+e[s][i].w;
		}	
	}
	
	int minIndex = -1;
	int minV = 1e9;
	
	for(int i = 0; i < 200; i++){
		if(vis[i] == 0 && dis[i] < minV){
			minV = dis[i];
			minIndex = i;
		}
	}
	
	if(minIndex == -1){
		break;
	}
	vis[s] = 1;
	s = minIndex;
  	
  }
  int minIndex = -1;
  int minV = 1e9;
  for(int i = 'A'; i <= 'Y'; i++){
  	if(dis[i] < minV){
		minV = dis[i];
		minIndex = i;
	}
  }
  cout << (char)minIndex << " " << minV;
  return 0;
}
