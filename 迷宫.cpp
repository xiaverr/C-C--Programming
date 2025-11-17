#include <bits/stdc++.h>
using namespace std;


int mi[10][10];
int cnt[10][10];
int v[10][10];
int n,m,t;
int sx,sy,fx,fy;
int res;
int pos[4][2]={{1,0},{-1,0},{0,1},{0,-1}};

//0 0
//0 1

void process(int x,int y){
	
	if(fx == x && fy == y){
		
		res++;
		return;
	}
	int ans = 0;
	for(int i = 0; i < 4; i++){
		int nx = x+pos[i][0];
		int ny = y+pos[i][1];
		if(nx > 0 && nx <= n && ny > 0 && ny <= m&& v[nx][ny] == 0 && mi[nx][ny] == 0){
			v[nx][ny] = 1;
			process(nx,ny);
			v[nx][ny] = 0;
		}
		
	}
	

	
	
	
}

int main()
{
  // 请在此输入您的代码
  
  cin >> n;
  cin >> m;
  cin >> t;
  cin >> sx;
  cin >> sy;
  cin >> fx;
  cin >> fy;
  int x,y;
  for(int i = 0; i < t;i++){
  	cin >> x;
  	cin >> y;
  	mi[x][y] = 1;
  }
  
  v[sx][sy]=1;
  process(sx,sy);
  cout << res;
  
  return 0;
}
