#include <bits/stdc++.h>
using namespace std;
struct Node{
	int x;
	int y;
};
int n,m;
int maps[1005][1005];
int v[1005][1005];
struct Node q[1000005];
int pos[4][2]={{1,0},{-1,0},{0,1},{0,-1}};
int k = 0;
int res[1005][1005];
struct Node h[1000005];
int z;
int main()
{
  // 请在此输入您的代码
  cin >> n >> m;
  char c;
  for(int i = 1; i <= n; i++){
  	for(int j = 1; j <= n; j++){
  		cin >> c;
  		maps[i][j] = c-'0';
	}
  }
  int x,y;
  while(m--){
  	scanf("%d %d",&x, &y);
  	if(v[x][y]!=0){
  		printf("%d\n",res[x][y]);
  		continue;
	}
  	k = 0;
  	z = 0;
  	int ans = 1;
  	struct Node node = {x,y};
  	q[k] = node;
  	h[z] = node;
  	z++;
  	k++;
  	v[x][y]=1;
  	while(k > 0){
  		k--;
  		struct Node node = q[k];

  		for(int i = 0; i < 4; i++){
  			int nx = node.x + pos[i][0];
			int ny = node.y + pos[i][1];	
			
			if(v[nx][ny]==0 && nx >= 1 && ny >= 1 && nx <= n && ny <= n && maps[nx][ny]!=maps[node.x][node.y]){
				struct Node nn = {nx,ny};
				v[nx][ny]=1;
				q[k] = nn;
				k++;
				ans++;
				h[z] = nn;
				z++;
			}
			
		}
  		
	}
	printf("%d\n",ans);
	for(int i = 0; i < z; i++){
		res[h[i].x][h[i].y] = ans;
	}
  }
  
  return 0;
}
