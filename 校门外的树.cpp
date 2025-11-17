#include <bits/stdc++.h>
using namespace std;

int L,m;

struct Node{
	int x;
	int y;
}nodes[105];

bool cmp(struct Node n1, struct Node n2){
	return n1.x < n2.x;
}

int main()
{
  // ?????????
  scanf("%d %d",&L,&m);
  
  for(int i = 0; i < m; i++){
  	scanf("%d %d",&nodes[i].x,&nodes[i].y);
  }
  sort(nodes,nodes+m,cmp);
  
  int l = nodes[0].x;
  int r = nodes[0].y;
  int len = r-l+1;
  
  for(int i = 1; i < m; i++){
  	if(nodes[i].x <= r){
  		if(nodes[i].y > r){
  			len+=nodes[i].y-r;
  			r=nodes[i].y;
		}	
	}else{
		
		len+=nodes[i].y-nodes[i].x+1;
		l = nodes[i].x;
		r = nodes[i].y;
	}
  }
  cout << L-len+1;
  
  return 0;
}
