#include <bits/stdc++.h>
using namespace std;

int n;

struct Node{
	int a;
	int b;
	int v;
}nodes[250005];

int v[505];

bool cmp(struct Node x, struct Node y){
	return x.v > y.v;
}

int main()
{
  // ?????????
  cin >> n;
  int k = 0;
  for(int i = 1; i <= n; i++){
  	for(int j = i+1; j <= n; j++){
  		nodes[k].a = i;
  		nodes[k].b = j;
  		cin >> nodes[k].v;
  		k++;
	}
  }
  sort(nodes,nodes+k,cmp);
  
  for(int i = 0; i < k; i++){
  	
  	if(v[nodes[i].a] == 0 && v[nodes[i].b] == 1){
  		cout << 1 << endl;
  		cout << nodes[i].v;
  		return 0;
	}else if(v[nodes[i].a] == 1 && v[nodes[i].b] == 0){
		cout << 1 << endl;
  		cout << nodes[i].v;
  		return 0;
	}else{
		v[nodes[i].a] = 1;
		v[nodes[i].b] = 1;
	}
  	
  }
  
  return 0;
}
