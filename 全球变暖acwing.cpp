#include <bits/stdc++.h>
using namespace std;

int n;
int res1;
int res2;
int v[1005][1005];
char m[1005][1005];

struct Node{
	int x;
	int y;
};

int p[4][2] = {{1,0},{-1,0},{0,1},{0,-1}};

void process(int x, int y){
	queue<struct Node> q;
	struct Node first;
	first.x = x;
	first.y = y;
	v[x][y] = 1;
	q.push(first);
	bool flag = true;
	while(q.size()){
		
		struct Node node = q.front();
		q.pop();
		bool t = true;
		for(int i = 0; i < 4; i++){
			int nx = node.x+p[i][0];
			int ny = node.y+p[i][1];
			if(nx >= 1 && nx <= n && ny >= 1 && ny <= n && m[nx][ny] == '.'){
				t = false;
			}
		}
		if(t && flag){
			res2++;
			flag = false;
		}
		
		
		for(int i = 0; i < 4; i++){
			int nx = node.x+p[i][0];
			int ny = node.y+p[i][1];
			if(nx >= 1 && nx <= n && ny >= 1 && ny <= n && m[nx][ny] == '#' && v[nx][ny] == 0){
				v[nx][ny] = 1;
				struct Node next;
				next.x = nx;
				next.y = ny;
				q.push(next);
				
			}
		}
	}
}


int main()
{
  // ?????????
  cin >> n;
  
  for(int i = 1; i <= n; i++){
  	for(int j = 1; j <= n; j++){
  		cin >> m[i][j];
	}
  }
  
  for(int i = 1; i <= n; i++){
  	for(int j = 1; j <= n; j++){
  		if(v[i][j] == 0 && m[i][j] == '#'){
  			process(i,j);	
  			res1++;
		}
	}
  }
  cout << res1-res2;
  return 0;
}
