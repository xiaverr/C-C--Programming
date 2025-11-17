#include <bits/stdc++.h>
using namespace std;

int n;
char t;
int cnt[10][10];
int temp[10][10];
int pos[5][2]={{0,0},{1,0},{-1,0},{0,1},{0,-1}};
int ans;
void turn(int x, int y){
	for(int i = 0; i < 5; i++){
		if(temp[x+pos[i][0]][y+pos[i][1]] == 1){
			temp[x+pos[i][0]][y+pos[i][1]] = 0;
		}else{
			temp[x+pos[i][0]][y+pos[i][1]] = 1;
		}
	}
}

int main()
{
  // ?????????
  cin >> n;
  for(int i = 0; i < n; i++){
  	
  	for(int j = 1; j <= 5; j++){
  		for(int k = 1; k <= 5; k++){
  			cin >> t;
			cnt[j][k]=t-'0';	
		}
	}
	int j = 0;
	for(; j < 32; j++){
		ans = 0;
		memcpy(temp,cnt,sizeof(temp));
		for(int k = 0; k < 5; k++){
			if(j >> k & 1){
				turn(1,k+1);
				ans++;
			}
		}
		
		for(int k = 1; k < 5; k++){
			for(int z = 1; z <= 5; z++){
				if(temp[k][z] == 0){
					turn(k+1,z);
					ans++;
				}
			}
		}
		if(ans <= 6){
			bool flag = false;
			for(int k = 1; k <= 5; k++){
				if(temp[5][k] == 0){
					flag = true;
				}
			}
			if(!flag){
				cout << ans << endl;
				break;
			}
		}
		
	}
	if(j == 32){
		cout << -1 << endl;;
	}
  }
  return 0;
}
