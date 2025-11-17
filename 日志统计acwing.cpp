#include <bits/stdc++.h>
using namespace std;

int n,d,k;
struct Node{
	int t;
	int id;
}nodes[100005];
int cnt[100005];
int ans[100005];
bool cmp(struct Node x, struct Node y){
	return x.t < y.t;
}

int main()
{
  // ?????????
  scanf("%d %d %d",&n,&d,&k);
  int maxT=0;
  for(int i = 0; i < n; i++){
  	scanf("%d %d",&nodes[i].t, &nodes[i].id);
  	maxT = max(maxT,nodes[i].t);
  }
  
  sort(nodes,nodes+n,cmp);
  int j = 0;
  int z = 0;
  int i = 0;
  for(; i < d; i++){
  	while(z < n && nodes[z].t <= i){
  		cnt[nodes[z].id]++;
  		if(cnt[nodes[z].id] >= k){
  		 ans[nodes[z].id]=1;	
		}
		z++;
	}
  }
  for(; i <= maxT; i++){
  	while(nodes[j].t <= i-d){
  		cnt[nodes[j].id]--;
  		j++;
	}
  	while(z < n && nodes[z].t <= i){
  		cnt[nodes[z].id]++;
  		if(cnt[nodes[z].id] >= k){
  		 ans[nodes[z].id]=1;	
		}
		z++;
	}
  }
  for(int a = 0; a <= 100000; a++){
  	if(ans[a] == 1){
  		cout << a << endl;
	  }
  }
  return 0;
}
