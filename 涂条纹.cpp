#include <bits/stdc++.h>
using namespace std;

int n,m;
char maps[55][55];
int color[]={'A','W','B','R'};
int ans=1e9;
int help[5];

void process(int step, int before,int sum){
	
	if(step > n){
		if(before != 3){
			return;
		}else{
			ans = min(ans,sum);
			return;
		}
	}
	memset(help,0,sizeof(help));
	int W = 0,B = 0,R = 0; 
	for(int i = 1; i <= m; i++){
		for(int j = 0; j <= 3; j++){
			if(color[j] == maps[step][i]){
				help[j]++;
				break;
			}
		}
	}
	
	if(help[before] > help[before+1]){	
		process(step+1,before,sum+m-help[before]);
		process(step+1,before+1,sum+m-help[before+1]);
	}else if(help[before] < help[before+1]){
		process(step+1,before+1,sum+m-help[before+1]);
		process(step+1,before,sum+m-help[before]);4 5
	}else{
		process(step+1,before,sum+m-help[before]);
		process(step+1,before+1,sum+m-help[before+1]);
	}
	
	
}

int main()
{
  cin >> n >> m;
  for(int i = 1; i <= n; i++){
  	for(int j = 1; j <= m; j++){
  		cin >> maps[i][j];	
	}
  }
  
  process(1,0,0);
  cout << ans;
  
  return 0;
}
