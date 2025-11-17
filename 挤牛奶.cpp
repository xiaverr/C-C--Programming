#include <bits/stdc++.h>
using namespace std;

int n;

struct Node{
	int x;
	int y;
}nodes[5005];

bool cmp(struct Node x, struct Node y){
	return x.x < y.x;
}

int main()
{
  // 请在此输入您的代码
  cin >> n;
  for(int i = 0; i < n; i++){
  	cin >> nodes[i].x;
  	cin >> nodes[i].y;
  }
  sort(nodes,nodes+n,cmp);
  
  int l = nodes[0].x;
  int r = nodes[0].y;
  int res1 = r-l;
  int res2 = 0;
  for(int i = 1; i < n; i++){
  	if(nodes[i].x <= r){
  		r = max(nodes[i].y,r);	
	}else{
		res1 = max(res1,r-l);
		res2 = max(res2,nodes[i].x-r);
		l=nodes[i].x;
		r = nodes[i].y;
	}
  } 
  res1 = max(res1,r-l);
	
  cout << res1 << " " << res2;
  return 0;
}
