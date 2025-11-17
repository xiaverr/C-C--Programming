#include <bits/stdc++.h>
using namespace std;

int m[5][5];
int v[50];

int main()
{
  // ?????????
  v[6] = 10000;
  v[7] = 36;
  v[8] = 720;
  v[9] = 360;
  v[10] = 80;
  v[11] = 252;
  v[12] = 108;
  v[13] = 72;
  v[14] = 54;
  v[15] = 180;
  v[16] = 72;
  v[17] = 180;
  v[18] = 119;
  v[19] = 36;
  v[20] = 306;
  v[21] = 1080;
  v[22] = 144;
  v[23] = 1800;
  v[24] = 3600;
  for(int i = 1; i <= 3; i++){
  	for(int j = 1; j <= 3; j++){
  		cin >> m[i][j];
	}
  }
  
  int x,y;
  for(int i = 0; i < 3; i++){
  	cin >> x >> y;
  	printf("%d\n",m[x][y]);
  }
  
  int n;
  cin >> n;
  int sum = 0;
  
  if(n == 1){
  	sum+=m[1][1]+m[1][2]+m[1][3];
  }else if(n == 2){
  	sum+=m[2][1]+m[2][2]+m[2][3];
  }else if(n == 3){
  	sum+=m[3][1]+m[3][2]+m[3][3];
  }else if(n == 4){
  	sum+=m[1][1]+m[2][1]+m[3][1];
  }else if(n == 5){
  	sum+=m[1][2]+m[2][2]+m[3][2];
  }else if(n == 6){
  	sum+=m[1][3]+m[2][3]+m[3][3];
  }else if(n == 7){
  	sum+=m[1][1]+m[2][2]+m[3][3];
  }else if(n == 8){
  	sum+=m[1][3]+m[2][2]+m[3][1];
  }
  
  cout << v[sum];
  return 0;
}
