#include <bits/stdc++.h>
using namespace std;
int n,m;
int maps[505][505];
int temp[505][505];
int x,y,r,z;
//  x,y
//  x+(r-j),y+i
void turnLeft(){
	int sx = x - r;
	int sy = y - r;
	memcpy(temp,maps,sizeof(temp));
	for(int i = 0; i < 2*r+1; i++){
	  for(int j = 0; j < 2*r+1; j++){
	  	maps[sx+(2*r-j)][sy+i] = temp[sx+i][sy+j];
	  }
	}
	
}
//  x,y
//  x+j,y+(r-i)
void turnRight(){
	int sx = x - r;
	int sy = y - r;
	memcpy(temp,maps,sizeof(temp));
	for(int i = 0; i < 2*r+1; i++){
	  for(int j = 0; j < 2*r+1; j++){
	  	maps[sx+j][sy+(2*r-i)] = temp[sx+i][sy+j];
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
  

//  r=2r
	int t = m;
  while(t--){
  	cin >> x >> y >> r >> z;
  	if(z == 1){
  		turnLeft();
	}else{
		turnRight();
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
