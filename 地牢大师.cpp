#include <bits/stdc++.h>
using namespace std;

struct Node{
	int x;
	int y;
	int z;
	int s;
};
int l,r,c;
char maps[105][105][105];
int cnt[105][105][105];
int pos[6][3]={{0,1,0},{0,-1,0},{0,0,1},{0,0,-1},{1,0,0},{-1,0,0}};
int main()
{
  // 请在此输入您的代码
  cin >> l;
  cin >> r;
  cin >> c;
  char t;
  while(l != 0 && r != 0 && c != 0){
  	queue<struct Node> q;
  	memset(cnt,0,sizeof(cnt));
  	for(int i = 0; i < l; i++){
  		for(int j = 0; j < r; j++){
  			for(int k = 0; k < c; k++){
  				cin >> maps[i][j][k];
  			
  				if(maps[i][j][k] == 'S'){
  					struct Node node;
  					node.x = j;
  					node.y = k;
  					node.z = i;
  					node.s = 0;
  					q.push(node);
  					cnt[i][j][k] = 1;
				  }
			  }
		  }	
	}
	bool flag = true;
	while(q.size()){
		struct Node node = q.front();
		q.pop();
		
		if(maps[node.z][node.x][node.y] == 'E'){
			flag = false;
			cout << "Escaped in " << node.s <<" minute(s)." << endl;
			break;
		}
		
		for(int i = 0; i < 6; i++){
			int nz = node.z + pos[i][0];
			int nx = node.x + pos[i][1];
			int ny = node.y + pos[i][2];
			
			if(nx >= 0 && nx < r && ny >= 0 && ny < c && nz >= 0 && nz < l && maps[nz][nx][ny] != '#' &&  cnt[nz][nx][ny] == 0){
				cnt[nz][nx][ny] = 1;
				struct Node nnode;
  				nnode.x = nx;
  				nnode.y = ny;
  				nnode.z = nz;
  				nnode.s = node.s+1;
  				q.push(nnode);
			}
		}
		
	}
	
	if(flag){
		cout << "Trapped!" << endl;
	} 
	  cin >> l;
  cin >> r;
  cin >> c;
  }
  return 0;
}
