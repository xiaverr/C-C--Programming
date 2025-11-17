#include <bits/stdc++.h>
using namespace std;

int cnt[5][5];
int ans[20][2];
int m;
bool flag;
void turn(int x, int y){
	
	for(int i = 0; i < 4; i++){
		if(cnt[x][i]==1){
			cnt[x][i] = 0;
		}else{
			cnt[x][i]=1;
		}
		
		if(cnt[i][y]==1){
			cnt[i][y] = 0;
		}else{
			cnt[i][y]=1;
		}
	}
	
	if(cnt[x][y]==1){
		cnt[x][y]=0;
	}else{
		cnt[x][y]=1;
	}
	
}

void process(int i,int x,int y){
	
	if(i > m || x>=4 || y >= 4){
		for(int k = 0; k < 4; k++){
		  	for(int j = 0; j < 4; j++){
				if(cnt[k][j]==0){
					return;
				}		  		
			}
		}
		cout << m << endl;
		for(int j = 1; j <= m; j++){
			cout << ans[j][0]+1 << " " << ans[j][1]+1 << endl;
		}
		flag = true;
		return;
	}
	
	ans[i][0] = x;
	ans[i][1] = y;
	turn(x,y);
	if(y+1>=4){
		process(i+1,x+1,0);	
	}else{
		process(i+1,x,y+1);	
	}
	turn(x,y);
	if(y+1>=4){
		process(i,x+1,0);	
	}else{
		process(i,x,y+1);	
	}
	
}

int main()
{
  // ?????????
  char t;
  for(int i = 0; i < 4; i++){
  	for(int j = 0; j < 4; j++){
  		cin >> t;
		if(t == '+'){
			cnt[i][j]=0;
		}else{
			cnt[i][j]=1;
		}
	}
  }
  for(int i = 1; i <= 16; i++){
  	m = i;
  	process(1,0,0);
  	if(flag){
  		return 0;	
	}
  }
  return 0;
}
