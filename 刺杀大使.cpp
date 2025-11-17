#include <bits/stdc++.h>
using namespace std;

int n,m;
int ma[1005][1005];
int v[1005][1005];

struct Node{
	int x;
	int y;
};

int p[4][2]={{1,0},{-1,0},{0,1},{0,-1}};

bool check(int minV){
	memset(v,0,sizeof(v));
	queue<struct Node> q;
	struct Node s;
	s.x = 1;
	s.y = 1;
	q.push(s);
	v[1][1] = 1;
	while(q.size()){
		
		struct Node node = q.front();
		q.pop();
		
		if(node.x == n){
			return true;
		}
		
		for(int i = 0; i < 4; i++){
			int nx = node.x+p[i][0];
			int ny = node.y+p[i][1];
			if(nx > 0 && nx <= n && ny > 0 && ny <= m && v[nx][ny] == 0 && ma[nx][ny] <= minV){
				struct Node next;
				next.x = nx;
				next.y = ny;
				q.push(next);
				v[nx][ny] = 1;
			}	
		}
		
	}
	
	return false;
}


int main()
{
  // ?????????
  cin >> n;
  cin >> m;
  
  int l = 0;
  int r = 0;
  for(int i = 1; i<=n; i++){
  	
  	for(int j = 1; j <= m; j++){
  		cin >> ma[i][j];	
  		r = max(r,ma[i][j]);
	}
  }
  
  while(l <= r){
  	
  	int mid = (l+r)/2;
  	
  	if(check(mid)){
  		r = mid-1;	
	}else{
		l = mid+1;
	}
  	
  }
  
  cout << r+1;
  
  return 0;
}
