#include <bits/stdc++.h>
using namespace std;

int n;
struct Node{
	int l;
	int r;
}nodes[5005];

bool cmp(struct Node n1, struct Node n2){
	return n1.l < n2.l;
}

int main()
{
  // 请在此输入您的代码
  cin >> n;
  for(int i = 0; i < n; i++){
  	cin >> nodes[i].l >> nodes[i].r;
  }
  
  sort(nodes,nodes+n,cmp);
  
  int l = nodes[0].l;
  int r = nodes[0].r;
  int ans1 = 0;
  int ans2 = 0;
  for(int i = 1; i < n; i++){
  	if(nodes[i].l <= r ){
  		r = max(r,nodes[i].r);	
	}else{
		ans1 = max(ans1,r-l);
		ans2 = max(ans2,nodes[i].l - r);
		l = nodes[i].l;
		r = nodes[i].r;
	}
  }
  
  ans1 = max(ans1,r-l);
  
  cout << ans1 << " " << ans2;
  
  return 0;
}
