#include <bits/stdc++.h>
using namespace std;

int n;

struct Node{
	int s;
	int a;
	int e;
} nodes[1005];

bool cmp(struct Node x, struct Node y){
	if(x.a+x.e+x.s == y.a+y.e+y.s && x.a+x.s == y.a+y.s){
		return x.e < y.e;
	}
	
	
	if(x.a+x.e+x.s == y.a+y.e+y.s){
		return x.a+x.s < y.a+y.s;
	}
	
	return x.a+x.e+x.s < y.a+y.e+y.s;
}

int main()
{
  // 请在此输入您的代码
  cin >> n;
  
  for(int i = 0; i < n; i++){
  	cin >> nodes[i].s;
  	cin >> nodes[i].a;
  	cin >> nodes[i].e;
  }
  
  sort(nodes,nodes+n,cmp);
  
  long long ans = 0;
  long long wait = 0;
  for(int i = 0; i < n; i++){
  	wait+=nodes[i].s+nodes[i].a;
  	ans+=wait;
  	wait+=nodes[i].e;
  }
  cout << ans;
  return 0;
}
