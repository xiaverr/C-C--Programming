#include <bits/stdc++.h>
using namespace std;

int s1=3,s2=3;

int x1,y11,x2,y2;

int p[4][2]={{0,1},{1,0},{0,-1},{-1,0}};

char m[15][15];

int main() 
{
  // ?????????
  string l;
  for(int i = 1; i <= 10; i++){
  	cin >> l;
  	for(int j = 0; j < 10; j++){
  		m[i][j+1] = l[j];
  		if(m[i][j+1] == 'F'){
  			x1=i;
			y11=j+1;	
		}
		
		if(m[i][j+1] == 'C'){
  			x2=i;
			y2=j+1;	
		}
	}
  }
  
  int ans = 0;
  while(x1 != x2 || y11 != y2){
  	
  	int nx1 = x1 + p[s1][0];
  	int ny1 = y11 + p[s1][1];
  	int nx2 = x2 + p[s2][0];
  	int ny2 = y2 + p[s2][1];
  	
	if(nx1 <= 0 || nx1 > 10 || ny1 <= 0 || ny1 > 10 || m[nx1][ny1] == '*'){
		s1 = (s1+1)%4;
	}else{
		x1 = nx1;
  		y11 = ny1;	
	}
	
		
  
  	
  	if( nx2 <= 0 || nx2 > 10 || ny2 <= 0  || ny2 > 10 || m[nx2][ny2] == '*'){
  		s2 = (s2+1)%4;
	}else{
		x2 = nx2;
  		y2 = ny2;
	}
  		
  	
	
	ans++;
	
	if(ans > 1000){
		cout << 0;
		return 0;
	}
	
  	
  }
  
  cout << ans;
  
  return 0;
}
