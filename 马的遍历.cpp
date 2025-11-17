#include <bits/stdc++.h>
using namespace std;


struct Node{
	int x;
	int y;
	int step;
};

int n,m,x,y;

int p[405][405];

int cnt[405][405];

queue<struct Node> q;

int pos[8][2] = {{2,1},{2,-1},{-2,1},{-2,-1},{1,2},{-1,2},{1,-2},{-1,-2}};

int main()
{
  // ?????????
  
  cin >> n;
  cin >> m;
  cin >> x;
  cin >> y;
 
  struct Node node;
  node.x = x;
  node.y = y;
  node.step = 0;
  q.push(node);
  
  for(int i = 1; i <= n;i++){
  	for(int j = 1; j <= m;j++){
  		p[i][j] = -1;
  	}
  }
  cnt[x][y]=1;
  while(q.size()){
  	struct Node cur = q.front();
  	
  	p[cur.x][cur.y] = cur.step;
  	
  	for(int i = 0; i < 8; i++){
  			
  		if(cur.x + pos[i][0] > 0 && cur.x + pos[i][0] <= n && cur.y + pos[i][1] > 0  && cur.y + pos[i][1] <= m && cnt[cur.x + pos[i][0]][cur.y + pos[i][1]] == 0 ){
  			struct Node next;
  			next.x = cur.x + pos[i][0];
  			next.y = cur.y + pos[i][1];
  			next.step = cur.step+1;
  			q.push(next);
  			cnt[next.x][next.y]=1;
		}
  		
	}
  	q.pop();
  }
  
  for(int i = 1; i <= n;i++){
  	for(int j = 1; j < m;j++){
  		cout <<p[i][j] << " ";
  	}
  	cout << p[i][m] << endl;
  }
  
  return 0;
}
