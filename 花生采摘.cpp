#include <bits/stdc++.h>
using namespace std;

int p;
struct Node{
	int v;
	int x;
	int y;
} nodes[405]; 
int m,n,k;
int res;

bool cmp(struct Node x, struct Node y){
	return x.v > y.v;
}

int d(struct Node node,int x, int y ){
	return abs(node.x-x)+abs(node.y-y);
}

int main()
{
  // 请在此输入您的代码
  p = 0;
  int value;
  cin >> m;
  cin >> n;
  cin >> k;
  for(int i = 1; i <= m; i++){
  	for(int j = 1; j <= n; j++){
  		cin >> value;
  		if(value != 0){
  			nodes[p].v = value;
			nodes[p].x = i;
			nodes[p].y = j;
			p++;
		}
	  }
  }
  
  sort(nodes,nodes+p,cmp);
  int i = 0;
  int cx,cy;
  if(nodes[i].x+1 +nodes[i].x <= k){
  	cx = nodes[i].x;
  	cy = nodes[i].y;
  	k-=nodes[i].x+1;
  	res+=nodes[i].v;
  	i++;
  }else{
  	cout << 0;
  	return 0;
  }
  
  while(i < p){
  	
  	int dis = d(nodes[i],cx,cy);
  	if(dis+1+nodes[i].x <= k){
  		cx = nodes[i].x;
	  	cy = nodes[i].y;
	  	k-=dis+1;
	  	res+=nodes[i].v;
	  	i++;
	}else{
		cout << res;
		return 0;
	}
  }
  cout << res;
  return 0;
}
