#include <bits/stdc++.h>
using namespace std;

struct Node{
	char v;
	int left;
	int right;
}nodes[30];

int n;

void process(int i){
	
	if(nodes[i].v == nodes[0].v){
		return;
	}
	
	cout << nodes[i].v;
	process(nodes[i].left);
	process(nodes[i].right);
	
}

int main()
{
  // ?????????
  cin >> n;
  
  string line;
  int start;
  for(int i = 1; i <= n; i++){
  	cin >> line;
  	char v = line[0];
  	char l = line[1];
  	char r = line[2];
  	
  	int p = v-'a'+1;
  	
  	if(i == 1){
  	 start = p;	
	}
  	nodes[p].v = v;
  	if(l == '*'){
  		nodes[p].left = 0;	
	}else{
		nodes[p].left = l-'a'+1;
	}
	
	if(r == '*'){
  		nodes[p].right = 0;	
	}else{
		nodes[p].right = r-'a'+1;
	}
  }
  
  process(start);
  
  return 0;
}
