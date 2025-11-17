#include <bits/stdc++.h>
using namespace std;

int n;
char maps[1005][1005];
int cnt[1005][1005];
int pos[4][2] = {{1,0},{-1,0},{0,1},{0,-1}};
int d1,d2;
bool process(int x, int y){
	
	bool flag = false;
	cnt[x][y] = 1;
	for(int i = 0; i < 4; i++){
		int nx = x+pos[i][0];
		int ny = y+pos[i][1];
		if(nx >= 0 && nx < n && ny >= 0 && ny < n && cnt[nx][ny] == 0 && maps[nx][ny] == '#'){
			
			flag = process(nx,ny) || flag;
		}
	}
	
	for(int i = 0; i < 4; i++){
		int nx = x+pos[i][0];
		int ny = y+pos[i][1];
		if(maps[nx][ny] == '.'){
			flag = flag || false;
			return flag;
		}
	}
	return true;
	
	
}

int main()
{
  // ?????????
  cin >> n;
  for(int i = 0; i < n; i++){
  	for(int j = 0; j < n; j++){
  		cin >> maps[i][j];
	}
  }
  
  for(int i = 0; i < n; i++){
  	for(int j = 0; j < n; j++){
  		
  		if(cnt[i][j] == 0 && maps[i][j] == '#'){
  			
  			bool flag = process(i,j);
  			if(flag){
  				d1++;
				d2++;	
			}else{
				d1++;
			}
		}
		cnt[i][j] = 1;
	}
  }
  cout << d1-d2;
  return 0;
}
