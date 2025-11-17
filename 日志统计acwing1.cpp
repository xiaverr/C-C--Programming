#include <bits/stdc++.h>
using namespace std;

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
  int n,d,k;
  cin >> n >> d >> k;
  int maxT = 0;
  for(int i = 1; i <= n; i++){
  	cin >> nodes[i].t;
  	cin >> nodes[i].id;
  	maxT = max(maxT,nodes[i].t);
  }
  sort(nodes+1, nodes+1+n, cmp);
  
  int j = 1;
  int z = 1;
  for(int i = 0; i <= 100000-d+1; i++ ){
  	while(z <= n && nodes[z].t < i){
  		cnt[nodes[z].id]--;	
  		z++;
	}
  	while(j <= n && nodes[j].t < i+d){
  		cnt[nodes[j].id]++;
  		if(cnt[nodes[j].id] >= k){
  			ans[nodes[j].id]=1;
		}
		j++;
	}
  } 
  
  for(int i = 0; i <= 100000; i++){
  	if(ans[i]==1){
  		cout << i << endl;
	  }
  }
  
  return 0;
}
