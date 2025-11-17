#include <bits/stdc++.h>
using namespace std;

int n,m;

struct Node{
	int x;
	int y;
	int r;
}nodes[50005];

int ans;

int v[50005];

double dis(int x1, int y1, int x2, int y2){
	return sqrt(pow(x1-x2,2)+pow(y2-y1,2));
}

void process(int x, int y, int r){
	
	for(int i = 0; i < n; i++){
		if(dis(x,y,nodes[i].x, nodes[i].y) <= r && v[i] == 0){
			v[i] = 1;
			ans++;
			process(nodes[i].x, nodes[i].y, nodes[i].r);
		}
	}
}

int main()
{
  // 请在此输入您的代码
  cin >> n >> m;
  
  for(int i = 0; i < n; i++){
  	cin >> nodes[i].x;
  	cin >> nodes[i].y;
  	cin >> nodes[i].r;
  }
  int x,y,r;
  for(int i = 0; i < m; i++){
  	cin >> x >> y >> r;
  	
  	process(x,y,r);
  	
  }
  cout << ans;
  
  return 0;
}
