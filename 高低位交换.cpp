#include <bits/stdc++.h>
using namespace std;

int n;
struct Node{
	int id;
	string name;
	int y;
	int m;
	int d;
}nodes[305];

bool cmp(struct Node x, struct Node y){
	
	if(x.y == y.y && x.m == y.m && x.d == y.d){
		return x.id > y.id;
	}else if(x.y == y.y && x.m == y.m ){
		return x.d < y.d;
	}else if(x.y == y.y){
		return x.m < y.m;
	}else{
		return x.y < y.y;
	}
}

int main()
{
  // ?????????
  cin >> n;
  int y,m,d;
  string name;
  for(int i = 1; i <= n; i++){
  	cin >> name;
  	cin >> y;
  	cin >> m;
  	cin >> d;
  	nodes[i].name = name;
  	nodes[i].y = y;
  	nodes[i].m = m;
  	nodes[i].d = d;
  	nodes[i].id = i;
  }
  
  sort(nodes+1,nodes+n+1,cmp);
  
  for(int i = 1; i <= n; i++){
  	cout << nodes[i].name << endl;
  }
  
  return 0;
}
