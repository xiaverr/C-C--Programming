#include <bits/stdc++.h>
using namespace std;

struct Node{
	
	int s;
	int e; 
	
}nodes[1000005];

int n; 


bool cmp(struct Node x, struct Node y){
	
	return x.e  < y.e;
}

int main()
{
  // 请在此输入您的代码
  cin >> n;
  
  for(int i = 0; i < n; i++){
  	cin >> nodes[i].s;
  	cin >> nodes[i].e;
  }
  
  sort(nodes,nodes+n,cmp);
  
  int res  = 0;
  int ce = 0;
  for(int i = 0; i < n; i++){
  	if(nodes[i].s >= ce){
  		res++;
		ce = nodes[i].e;
	}
  }
  
  cout << res;
  return 0;
}
