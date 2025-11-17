#include <bits/stdc++.h>
using namespace std;
int n;
struct Node{
	int s;
	int e;
} nodes[20005];

bool cmp(struct Node x, struct Node y){
	return x.s < y.s; 
}

int main()
{
  // 请在此输入您的代码
  
  cin >> n;
  for(int i = 0; i < n; i++){
  	cin >> nodes[i].s;
  	cin >> nodes[i].e;
  }
  
  sort(nodes,nodes+n, cmp);
  
  int ans = nodes[0].e - nodes[0].s;
  int last = nodes[0].e;
  for(int i = 1; i < n; i++){
  	
  	if(nodes[i].s >= last){
  		ans+=nodes[i].e-nodes[i].s;
  		last = nodes[i].e;
	}
  	
  	if(nodes[i].s < last && nodes[i].e > last){
  		ans+=nodes[i].e - last;
  		last = nodes[i].e;
	}
	
  	
  }
  
  cout << ans;
  
  return 0;
}
