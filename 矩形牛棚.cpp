#include <bits/stdc++.h>
using namespace std;

int r,c,p;

int m[3005][3005];

int h[3005];

int b[3005];

int f[3005];

int s[3005];
int k=-1;

int ans;


int main()
{
  // ?????????
  cin >> r >> c >> p;
  
  int x,y;  
  for(int i = 0; i < p; i++){
	cin >> x >> y;
	m[x][y] = 1;
  }  
  
  
  for(int i = 1; i <= r; i++){
  	
  	for(int j = c; j > 0; j--){
  		if(m[i][j] == 0){
  			h[j]++;	
		}else{
			h[j]=0;
		}
	}
	k = -1;
	for(int j = 1; j <= c; j++){

  		while(k >= 0 && h[s[k]] >= h[j]){
  			k--;
		}
		
		if(k == -1){
			f[j] = 0;
			
		}else{
			f[j] = s[k];
		}
		s[k+1]=j;
		k++;
	}
	k = -1;
	for(int j = c; j > 0; j--){

  		while(k >= 0 && h[s[k]] >= h[j]){
  			k--;	
  		
		}
		
		if(k == -1){
			b[j] = c+1;
			
		}else{
			b[j] = s[k];
			
		}
		s[k+1]=j;
		k++;
		
	}
	
	for(int j = 1; j <= c; j++){
  		int area = (b[j]-f[j]-1)*h[j];
  		if(area > ans){
  			ans = area;
		}
	}
  	
  }
  
  cout << ans;
  return 0;
}
