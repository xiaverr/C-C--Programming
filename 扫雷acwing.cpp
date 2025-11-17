#include <bits/stdc++.h>
using namespace std;

int t,n;

char m[305][305];
int s[305][305];
int v[305][305];
int p[8][2] = {{0,1},{0,-1},{1,0},{-1,0},{1,1},{-1,-1},{1,-1},{-1,1}};


void process(int x, int y){
	
	for(int i = 0; i < 8; i++){
		int nx = x+p[i][0];
		int ny = y+p[i][1];
		
		if(nx >= 0 && nx < n && ny >= 0 && ny < n && v[nx][ny] == 0 && s[nx][ny] == 0){
			v[nx][ny] = 1;
			process(nx,ny);
		}
		
	}
	
}

int main()
{
  // 请在此输入您的代码
  
  cin >> t;
  
  for(int i = 0; i < t; i++){
  	cin >> n;
  	memset(s,0,sizeof(s));
  	memset(v,0,sizeof(v));
  	for(int j = 0; j < n; j++){
  		for(int z = 0; z < n; z++){
  			cin >> m[j][z];	
  			
		}	
	}
  	
  	for(int j = 0; j < n; j++){
  		for(int z = 0; z < n; z++){
  			if(m[j][z] == '.'){
  				bool f = true;
  				for(int k = 0; k < 8; k++){
  					int nx = j+p[k][0];
					int ny = z+p[k][1];
					if(nx >= 0 && nx < n && ny >= 0 && ny < n && m[nx][ny] == '*'){
						f = false; 
						break;
					}
				}
  				
  				if(f){
  					s[j][z] = 0;	
				}else{
					s[j][z] = 1;
				}
  			
			}else{
				s[j][z] = -1;
			}
  			
		}	
	}
	int ans = 0;
	for(int j = 0; j < n; j++){
  		for(int z = 0; z < n; z++){
  			if(v[j][z] == 0){
  				v[j][z] = 1;
  				if(s[j][z] == 0){
  					ans++;
					process(j,z);	
				}else if(s[j][z] == 1){
					bool f = false;
					for(int k = 0; k < 8; k++){
	  					int nx = j+p[k][0];
						int ny = z+p[k][1];
						if(nx >= 0 && nx < n && ny >= 0 && ny < n && s[nx][ny] == 0){
							f = true; 
						}
					}
					
					if(f){
						
					}else{
						ans++;
					}
					
				}	
			}
  			
		}	
	}
	printf("Case #%d: %d\n",i+1,ans);

  	
  }
  
  return 0;
}
