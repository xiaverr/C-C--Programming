#include <bits/stdc++.h>
using namespace std;

int t;
int dp[2][100005];
int cnt[10000][10000];
int v[1000];
string s;

int main()
{
  // ?????????
  cin >> t;
  int n,m;
  
  for(int i = 0; i < t; i++){
  	memset(cnt,0,sizeof(cnt));
  	cin >> n;
  	cin >> m;
  	cin >> s;
  	
  	int c = 0;
  	int p = 1;
  	int ans = 0;
  	for(int j = 0; j < n; j++){
  		if(v[s[j]-'A'] == 0){
  			ans++;
			v[s[j]-'A'] = 1;	
		}
		dp[p][j] = ans;
	}
  	
  	for(int j = 2; j <= m; j++){
  		
  		for(int k = j-1; k < n; k++){
  			dp[c][k] = 0;
  			for(int z = j-2; z < k; z++){
  				dp[c][k] = max(dp[c][k],min(process(z+1,k),dp[p][z]));
			}
		}
		
		int temp = c;
		c = p;
		p = temp;
  		
	} 
  	cout << dp[p][n-1] << endl;
  }
  
  return 0;
}
