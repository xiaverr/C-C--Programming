#include <bits/stdc++.h>
using namespace std;

int n,m,t;
struct Node{
	int t;
	int dingdan;
}nodes[100005];
int dian[100005];
int cnt[100005];
int res[100005];

bool cmp(struct Node x, struct Node y){
	return x.t < y.t;
}

int main()
{
  // ?????????
  cin >> n;
  cin >> m;
  cin >> t;
  int time;
  int mendian;
  for(int i = 0; i < m; i++){
  	cin >> time;
  	cin >> mendian;
  	nodes[i].t = time;
  	nodes[i].dingdan = mendian;
  }
  sort(nodes,nodes+m,cmp);
  
  int k = 0;
  for(int i = 1; i <= t; i++){
  	memset(cnt,0,sizeof(cnt));
  	while(nodes[k].t == i){
  		dian[nodes[k].dingdan]+=2;
  		cnt[nodes[k].dingdan] = 1;
  		k++;
	}
	for(int j = 1; j <= n; j++){
		if(cnt[j] == 0){
			dian[j]--;
			dian[j] = max(dian[j],0);	
		}
		if(dian[j] > 5){
			res[j] = 1;
		}
		if(dian[j] <= 3){
			res[j] = 0;
		}
	}
  }
  
  long long ans = 0;
  for(int j = 1; j <= n; j++){
  	if(res[j] == 1){
  		ans++;
	}
  }
  cout << ans;
  return 0;
}
