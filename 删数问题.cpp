#include <bits/stdc++.h>
using namespace std;

struct Node{
	char c;
	int p;
	
}nodes[255];
int v[255];

string input;
int k;

bool cmp1(struct Node x, struct Node y){
	
	if(x.c == y.c){
		return x.p < y.p;
	}else {
		return x.c < y.c;
	}
	
}



int main()
{
  // 请在此输入您的代码
  
  cin >> input;
  cin >> k;
  for(int i = 0; i < input.size();i++){
  	
  	nodes[i].c = input[i];
  	nodes[i].p = i;
  	
  }
  
  sort(nodes,nodes+input.size(), cmp1);
  
  bool flag = false;
  int z = input.size()-k;
  int j = 0;
  while(!(input.size()-nodes[j].p >= z )){
  	j++;
  }
  if(nodes[j].c-'0'!=0){
	cout <<nodes[j].c-'0';
	flag = true;
  }
  v[j] = 1;
  z--;
  
  
  int curI = nodes[j].p;
  for(; z > 0; z--){
  	j=0;
	while(!(input.size()-nodes[j].p >= z&&nodes[j].p > curI&& v[j] == 0)){
		j++;
	}
  	if(flag){
  		cout << nodes[j].c-'0'	;
	}else{
		if(nodes[j].c-'0'!=0){
			cout <<nodes[j].c-'0';
			flag = true;
		}
	}
  	v[j] = 1;
  	curI = nodes[j].p;
  }
  if(!flag){
  	cout << 0;
  }
  return 0;
}
