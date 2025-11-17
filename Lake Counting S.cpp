#include <bits/stdc++.h>
using namespace std;

struct Node{
	int x;
	int y;
};


int pos[8][2]={{1,0},{1,-1},{1,1},{0,1},{0,-1},{-1,0},{-1,-1},{-1,1}} ;

int n,m;
char f[105][105];
[305][305];int v[105][105];
queue<struct Node> q;
 
int main()
{
  // 请在此输入您的代码
  
  cin >> n;
  cin >> m;
  string line;
  for(int i = 0; i < n; i++){
  	cin >> line;
  	for(int j = 0; j < m; j++){
  		
  		f[i][j] = line[j];
  		
	}
	
  }
  int res = 0;
  for(int i = 0; i < n; i++){
  	
  	for(int j = 0; j < m; j++){
  		
  		if(v[i][j] == 1 ){
  			continue;	
		}
		if(f[i][j] == '.'){
			v[i][j] = 1;
			continue;
		}
  		v[i][j] = 1;
  		struct Node node;
  		node.x=i;
  		node.y = j;
  		q.push(node);
  
  		while(q.size()){
  	
  			struct Node cur = q.front();
  			
  			for(int i = 0; i < 8 && f[cur.x][cur.y]=='W';i++){
  				
				  int nx = cur.x+pos[i][0];
				  int ny = cur.y+pos[i][1];
				  
				  if(nx >= 0 && ny >= 0 && nx < n && ny < m && v[nx][ny] == 0){
				  	struct Node next;
			  		next.x=nx;
			  		next.y = ny;
			  		q.push(next);
				  	v[nx][ny]=1;
				  }
				  	
			}
			
			q.pop();
  	
  		}
  		
  		res++;
  		
	}
	
  }
  
  
  cout << res;
  
  
  
  
  return 0;
}
