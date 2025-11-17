#include <bits/stdc++.h>
using namespace std;

int n,w,s;

struct Node{
	int w;
	int s;
} nodes[50005];

bool cmp(struct Node n1, struct Node n2){
	
	
	return n1.s+n1.w > n2.s+n2.w;
}

int main()
{
  // ?????????
  cin >> n ;
  
  for(int i = 0; i < n; i++){
  	cin >> w >> s;
  	
  	nodes[i].s = s;
  	nodes[i].w = w;
  	
  }
  
  sort(nodes,nodes+n,cmp);
  
  int totalW = 0;
  int maxV = -1000000000;
  for(int i = n-1; i >= 0; i--){
  	int cur = totalW - nodes[i].s;
  	if(cur > maxV){
  		maxV = cur;
	}
  	totalW+=nodes[i].w;
  }
  
  cout << maxV;
  
  return 0;
}
