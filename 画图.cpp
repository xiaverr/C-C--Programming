#include <bits/stdc++.h>
using namespace std;

int n,m,q;
int k;
int x1,y11,x2,y2;
char c;

char maps[105][105];

int p[4][2]={{1,0},{-1,0},{0,1},{0,-1}};

int v[105][105];

void process(int x, int y){
	v[x][y]=1;
	maps[x][y] = c;
	for(int i = 0; i < 4; i++){
		int nx = x+p[i][0];
		int ny = y+p[i][1];
		
		if(nx >= 0 && nx < m && ny >= 0 && ny < n&& maps[nx][ny] != '+' && maps[nx][ny] != '|' && maps[nx][ny] != '-' && v[nx][ny]!=1){
			//cout << ny << nx << endl;
			
			process(nx,ny);
		}
	}
}

int main()
{
  // 请在此输入您的代码
  cin >> m >> n >> q;
  for(int i = 0; i <= 100; i++){
  	for(int j = 0; j <= 100; j++){
  		maps[i][j] = '.'; 
	}
  }
  
  for(int i = 0; i < q; i++){
  	cin >> k;
  	if(k == 0){
  		cin >> x1 >> y11 >> x2 >> y2;	
  		if(x1 == x2){
  			for(int j = min(y11,y2); j <= max(y11,y2); j++){
  				if(maps[x1][j] == '-' || maps[x1][j] == '+'){
  					maps[x1][j] = '+'; 
				}else{
					maps[x1][j] = '|'; 
				}
			}
		}else{
			for(int j = min(x1,x2); j <= max(x1,x2); j++){
				if(maps[j][y11] == '|' || maps[j][y11] == '+'){
					maps[j][y11] = '+';
				}else{
					maps[j][y11] = '-';
				}
  				 
			}
		}
	}else{
		cin >> x1 >> y11 >> c;
		memset(v,0,sizeof(v));
		process(x1,y11);
	}
  }
  
  for(int i = n-1; i >= 0; i--){
  	for(int j = 0; j < m; j++){
  		cout << maps[j][i];	
	} 
	cout << endl;
  }
  
  
  return 0;
}
