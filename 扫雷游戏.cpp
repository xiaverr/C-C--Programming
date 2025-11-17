#include <bits/stdc++.h>
using namespace std;

int n,m;
char maps[105][105];

int p[8][2]={{1,1},{1,0},{1,-1},{0,1},{0,-1},{-1,1},{-1,0},{-1,-1}};

int main()
{
  cin >> n >> m;
  
  for(int i = 1; i <= n; i++){
  	for(int j = 1; j <= m; j++){
  		cin >> maps[i][j];
	}
  }
  
  for(int i = 1; i <= n; i++){
  	for(int j = 1; j <= m; j++){
  		if(maps[i][j] == '*'){
  			cout << '*';
  			continue;
		  }
  		int num = 0;
  		for(int k = 0; k < 8 ; k++){
  			int nx = i+p[k][0];
  			int ny = j+p[k][1];
  			if(maps[nx][ny] == '*'){
  				num++;	
			}
		}
		cout << num;
	}
	cout << endl; 
  }
  
  
  return 0;
}
