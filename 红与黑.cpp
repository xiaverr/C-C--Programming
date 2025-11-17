#include <bits/stdc++.h>
using namespace std;

struct Node{
	int x;
	int y;
};

int w,h; 
int maps[25][25];
int cnt[25][25];
queue<struct Node> q;
int pos[4][2]={{0,1},{0,-1},{1,0},{-1,0}};
int main()
{
  // 请在此输入您的代码
  cin >> w;
  cin >> h;
  while(w != 0 && h != 0){
  	char t;
  	int ans=1;
  	memset(cnt,0,sizeof(cnt));
  for(int i = 0; i < h; i++){
  	for(int j = 0; j < w; j++){
  		cin >> t;
		if(t == '.'){
			maps[i][j] = 1;  	
		}else if(t == '#'){
			maps[i][j] = 0;  
		}else{
			maps[i][j] = 1; 
			struct Node node;
			node.x = i;
			node.y = j;
			q.push(node);
			cnt[i][j] = 1; 
		}
	}
  }
  
  while(q.size()){
  	struct Node node = q.front();
  	q.pop();
  	
  	for(int i = 0; i < 4; i++){
  		int nx = node.x + pos[i][0];
		int ny = node.y + pos[i][1];
		if(nx >= 0 && nx < h && ny >= 0 && ny < w && maps[nx][ny] == 1 && cnt[nx][ny] == 0){
			ans++;
			struct Node nnode;
			nnode.x = nx;
			nnode.y = ny;
			cnt[nx][ny] = 1;
			q.push(nnode);
		}	
	}
  }
  cout << ans << endl;
  cin >> w;
  cin >> h;
  }
  
  return 0;
}
