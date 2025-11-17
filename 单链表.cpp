#include <bits/stdc++.h>
using namespace std;

int m;
int j=1;
struct Node{
	int v;
	int n;
}nodes[100005];

void add(int v){
	nodes[j].v = v;
	nodes[j].n = nodes[0].n;
	nodes[0].n = j;
	j++;
}

void del(int i ){
	nodes[i].n = nodes[nodes[i].n].n;
}

void insert(int i, int v){
	nodes[j].v = v;
	nodes[j].n = nodes[i].n;
	nodes[i].n = j;
	j++;
}

int main()
{
  // 请在此输入您的代码
  cin >> m;
  
  char sign;
  int i;
  int v;
  
  for(int k = 0; k < m; k++){
  	cin >> sign;
  	
  	
  	if(sign == 'H'){
  		cin >> v;
		add(v);	
	}else if(sign == 'D'){
		cin >> i;
		del(i);
	}else{
		cin >> i;
		cin >> v;
		insert(i,v);
	}
  }
  int n = nodes[0].n;
  while(n){
  	cout << nodes[n].v << " ";
  	n = nodes[n].n;
  }
  return 0;
}
