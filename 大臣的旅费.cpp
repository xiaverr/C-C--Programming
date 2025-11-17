#include <bits/stdc++.h>
using namespace std;

int n;

struct Node{
	int e;
	int d;
} nodes;

vector<Node> v[100005];
long long cnt[100005];
int vis[100005];

void process(int s, int d){
	
	cnt[s] = d;
	
	for(int i = 0; i < v[s].size(); i++){
		if(vis[v[s][i].e] == 0){
			vis[v[s][i].e]=1;
			process(v[s][i].e,d+v[s][i].d);
		}
	
	}
}



int main()
{
  // ?????????
  cin >> n;
  int s,e,d;
  for(int i = 0; i < n-1; i++){
  	cin >> s;
  	cin >> e;
  	cin >> d;
  	v[s].push_back({e,d});
  	v[e].push_back({s,d});
  }
  vis[1] = 1;
  process(1,0);
  
  long long maxS = 1;
  long long maxL = 0;
  for(int i = 1; i <= n; i++){
  	if(cnt[i] > maxL){
  		maxL = cnt[i];
  		maxS = i;
	  }
  }
  memset(cnt,0,sizeof(cnt));
memset(vis,0,sizeof(vis));
  vis[maxS] = 1;
  process(maxS,0);
  maxL = 0;
  for(int i = 1; i <= n; i++){
  	if(cnt[i] > maxL){
  		maxL = cnt[i];
  		maxS = i;
	  }
  }
  long long ans = (maxL*10) + ((1+maxL)*maxL/2);
  cout << ans;
  return 0;
}
