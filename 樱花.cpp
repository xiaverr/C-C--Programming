#include <bits/stdc++.h>
using namespace std;

struct Tree{
	int t;
	int c;
	int p;
} t[10005];

int tt;
int n;
int h,m;

int dp[10005][1005];

int main()
{
  // ?????????
  cin >> h;
  getchar();
  cin >> m;
 
  int t1 = h*60+m;
  cin >> h;
  getchar();
  cin >> m;
  int t2 = h*60+m;
  tt = t2 - t1;
  cin >> n;
  
  for(int i = 1; i <= n; i++){
  	cin >> t[i].t;
  	cin >> t[i].c;
  	cin >> t[i].p;
  }
  
  
  for(int i = 1; i <= n; i++){
  	
  	for(int j = 1; j <= tt; j++){
		
		int p1 = t[i].p;
		if(p1 == 0){
			p1 = 20000000;
		}
		int maxV = dp[i-1][j];
		for(int z = 1; z <= p1; z++){
			if(t[i].t * z <= j){
				maxV = max(dp[i-1][j-(t[i].t * z)]+(t[i].c*z),maxV);
			}else{
				break;
			}
		}
		dp[i][j] = maxV;
				
	}
	
  }
  
  cout << dp[n][tt];
  
  return 0;
}
