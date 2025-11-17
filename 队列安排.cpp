#include <bits/stdc++.h>
using namespace std;

int n;
int m;

struct Node{
	int l;
	int r;
} nodes[100005];

int main()
{
  // ?????????
  cin >> n;
  int t,p;
  for(int i = 2; i <= n; i++){
  	cin >> t;
  	cin >> p;
  	
  	if(p == 0){
  		nodes[i].l = nodes[t].l;
  		nodes[nodes[t].l].r = i;
  		nodes[i].r = t;
  		nodes[t].l = i;
	}else{
		nodes[i].r = nodes[t].r;
		nodes[nodes[t].r].l = i;
		nodes[i].l = t;
		nodes[t].r = i;
	}
  	
  }
  
  
  
  cin >> m;
  
  for(int i = 1; i <= m; i++){
  	cin >> t;
  	if(nodes[t].l == 9999999){
  		continue;	
	}
  	nodes[nodes[t].l].r = nodes[t].r;
  	nodes[nodes[t].r].l = nodes[t].l;
  	nodes[t].l = 9999999;
  	nodes[t].r = 9999999;
  }
  
  int j = 1;
  for(; j <= n; j++){
  	if(nodes[j].l == 0){
  		break;	
	}
  }
  
  int k = j;
  while(nodes[k].r != 0){
  	cout << k << " ";
  	k = nodes[k].r;
  }
  cout << k;
  return 0;
}
