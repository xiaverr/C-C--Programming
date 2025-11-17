#include <bits/stdc++.h>
using namespace std;

int t,n,m;
int ans;
int nums[10][10];
int v[10][10];
void process(int x, int y,int total){
	
	for(int i = x; i <= x; i++){
		for(int j = y; j <= m; j++){
			
			if(v[i][j] == 0){
				for(int k = i-1; k <= i+1; k++){
					for(int z = j-1; z <= j+1; z++){
						v[k][z]++;
					}
				}
				process(i,j+2,total+nums[i][j]);
				for(int k = i-1; k <= i+1; k++){
					for(int z = j-1; z <= j+1; z++){
						v[k][z]--;
					}
				}

			}
			
		}
	}	
	
	for(int i = x+1; i <= n; i++){
		for(int j = 1; j <= m; j++){
			
			if(v[i][j] == 0){
				
				for(int k = i-1; k <= i+1; k++){
					for(int z = j-1; z <= j+1; z++){
						v[k][z]++;
					}
				}
				process(i,j+2,total+nums[i][j]);
				for(int k = i-1; k <= i+1; k++){
					for(int z = j-1; z <= j+1; z++){
						v[k][z]--;
					}
				}

			}
			
		}
	}
	
	ans = max(ans,total);
	
}

int main()
{
  // ?????????
  cin >> t;
  
  for(int i = 0; i < t; i++){
  	cin >> n;
  	cin >> m;
  	ans = 0;
  	memset(v,0, sizeof(v));
 
  	for(int j = 1; j <= n; j++){
  		for(int k = 1; k <= m; k++){
  			cin >> nums[j][k];	
		}	
	}
	
	process(1,1,0);
	cout << ans << endl;
  }
  
  return 0;
}
