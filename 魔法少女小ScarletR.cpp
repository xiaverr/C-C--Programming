#include <bits/stdc++.h>
using namespace std;

int n,m;
int x,y,r,z;
int maps[505][505];
int temp[505][505];

void turnRight(){
	
	int sx = x-r;
	int sy = y-r;
	int ex = x+r;
	int ey = y+r;
	int w = (2*r)+1;
	for(int i = 0; i < w; i++){
		for(int j = 0; j < w; j++){
			temp[sx+j][ey-i]=maps[sx+i][sy+j];
		}
	}
	
	for(int i = 0; i < w; i++){
		for(int j = 0; j < w; j++){
			maps[sx+i][sy+j]=temp[sx+i][sy+j];
		}
	}
	
} 


void turnLeft(){
	
	int sx = x-r;
	int sy = y-r;
	int ex = x+r;
	int ey = y+r;
	int w = (2*r)+1;
	
	for(int i = 0; i < w; i++){
		for(int j = 0; j < w; j++){
			temp[ex-j][sy+i]=maps[sx+i][sy+j];
		}
	}
	
	for(int i = 0; i < w; i++){
		for(int j = 0; j < w; j++){
			maps[sx+i][sy+j]=temp[sx+i][sy+j];
		}
	}
	
} 

int main()
{
  cin >> n >> m;
  int k = 1;
  for(int i = 1; i <= n; i++){
  	for(int j = 1; j <= n; j++){
  		maps[i][j] = k;
  		k++;
	}
  }
  
  
  while(m--){
  	cin >> x >> y >> r >> z;
  	
  	if(z == 0){
  	   turnRight(); 
	}else{
	   turnLeft();
	}
  }
  
  for(int i = 1; i <= n; i++){
  	for(int j = 1; j <= n; j++){
  		cout << maps[i][j] << " ";
	}
	cout << endl;
  }
  return 0;
}
