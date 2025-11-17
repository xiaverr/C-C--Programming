#include <bits/stdc++.h>
using namespace std;

int n,m;

struct Node{
	int x;
	int y;
	int time;
} nodes[305][305];
char f[305][305];
int v[305][305];
queue<struct Node> q;
int pos[4][2]={{1,0},{0,1},{0,-1},{-1,0}};
vector<struct Node> chuan[30];


int main()
{
  // ?????????
  
  cin >> n;
  cin >> m;
  string line;
  struct Node s;
  struct Node e;
  for(int i = 0; i < n; i++){
  	cin >> line;
  	for(int j = 0; j < m; j++){
  		f[i][j] = line[j];
  		if(line[j] == '@'){
  			s.x = i;
			s.y = j;	
		}else if(line[j] == '='){
			e.x = i;
			e.y = j;
		}else if(f[i][j] >= 'A' && f[i][j] <= 'Z') {
			struct Node men;
			men.x=i;
			men.y=j;
			chuan[f[i][j] - 'A'].push_back(men);
		}
	}
  }
  
  s.time = 0;
  v[s.x][s.y] = 1;
  q.push(s);
  
  while(q.size()){
  	
  	struct Node cur = q.front();
  	q.pop();
  	if(cur.x == e.x && cur.y == e.y){
  		cout << cur.time;
		return 0;	
	}
  	if(f[cur.x][cur.y] == '#'){
  		continue;	
	}
  	for(int i = 0; i < 4; i++){
  		
  		int nx = cur.x +pos[i][0];
  		int ny = cur.y +pos[i][1];
  		
  		if(nx >= 0 && nx < n && ny >= 0 && ny < m && v[nx][ny] == 0){
  				
  				
  				if(f[nx][ny] >= 'A' && f[nx][ny] <= 'Z' ){
  					int c=  f[nx][ny] - 'A';
  					for(int k = 0; k < chuan[f[nx][ny] - 'A'].size();k++){
  						if(chuan[c][k].x != nx || chuan[c][k].y != ny){
  							
  							struct Node next;
			  				next.x = chuan[c][k].x;
			  				next.y = chuan[c][k].y;
			  				next.time = cur.time+1;
			  				q.push(next);
						}	
					}
  					
				}else {
					v[nx][ny] = 1;
					struct Node next;
	  				next.x = nx;
	  				next.y = ny;
	  				next.time = cur.time+1;
	  				q.push(next);
				}
  				
  				
		}
	}
  	
  }
  
  return 0;
}
