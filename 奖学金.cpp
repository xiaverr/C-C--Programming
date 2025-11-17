#include <bits/stdc++.h>
using namespace std;

int n;
struct Node{
	int id;
	int y;
	int s;
	int w;
}nodes[305];

int total(struct Node node){
	return node.y+node.s+node.w;
}

bool cmp(struct Node x, struct Node y){
	
	if(total(x) == total(y) && x.y == y.y){
		return x.id < y.id;
	}else if(total(x) == total(y)){
		return x.y > y.y;
	}else{
		return total(x) > total(y);
	}
	
}

int main()
{
  // ?????????
  cin >> n;
  int y,s,w;
  for(int i = 1; i <= n; i++){
  	cin >> y;
  	cin >> s;
  	cin >> w;
  	nodes[i].y = y;
  	nodes[i].s = s;
  	nodes[i].w = w;
  	nodes[i].id = i;
  }
  
  sort(nodes+1,nodes+n+1,cmp);
  
  for(int i = 1; i <= 5; i++){
  	cout << nodes[i].id << " " << total(nodes[i]) << endl;
  }
  
  return 0;
}
