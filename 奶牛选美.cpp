#include <bits/stdc++.h>
using namespace std;

int n,m;

struct Node{
	int x;
	int y;
};

struct Node b1[2500];
struct Node b2[2500];

int v[55][55];

char ma[55][55];

int d[4][2]={{1,0},{-1,0},{0,1},{0,-1}};

int process(struct Node b[2500], int x, int y){
	queue<struct Node> q;
	int k = 0;
	struct Node first;
	first.x = x;
	first.y = y;
	b[k] = first;
	k++;
	q.push(first);
	v[x][y]=1;
	
	while(q.size()){
		
		struct Node node = q.front();
		q.pop();
		
		for(int i = 0; i < 4; i++){
			int nx = node.x + d[i][0];
			int ny = node.y + d[i][1];
			
			if(nx >= 1 && nx <= n && y >= 1 && ny <= m && v[nx][ny] == 0 && ma[nx][ny] == 'X'){
				struct Node next;
				next.x = nx;
				next.y = ny;
				b[k] = next;
				k++;
				v[nx][ny]=1;
				q.push(next);
			}
			
		}
	}
	
	return k;
}

int main()
{
  // 请在此输入您的代码
  
  cin >> n >> m;
  char c;
  for(int i = 1; i <= n; i++){
  	for(int j = 1; j <= m; j++){
  		cin >> c;
  		ma[i][j] = c;
	}
  }
  int l1,l2;
  bool flag1 = false;
  bool flag2 = false;
  for(int i = 1; i <= n; i++){
  	for(int j = 1; j <= m; j++){
  		if(ma[i][j] == 'X' && v[i][j] == 0) {
  			l1 = process(b1,i,j);
  			flag1 = true;
  			break;
		}
	}
	if(flag1){
		break;
	}
  }
  
  for(int i = 1; i <= n; i++){
  	for(int j = 1; j <= m; j++){
  		if(ma[i][j] == 'X' && v[i][j] == 0) {
  			l2 = process(b2,i,j);
  			flag2 = true;
  			break;
		}
	}
	if(flag2){
		break;
	}
  }
  int res = 1e9;
  for(int i = 0; i < l1; i++){
  	for(int j = 0; j < l2; j++){
  		int dis = abs(b1[i].x-b2[j].x) + (abs(b1[i].y-b2[j].y)-1);

  		res = min(res,dis);
	}
  } 
  cout << res;
  return 0;
}
