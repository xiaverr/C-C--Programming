#include <bits/stdc++.h>
using namespace std;

int n;
int w[105];
int dp[105][100005];
int main(){
	cin >> n;
	int sum = 0;
	for(int i = 1; i <= n; i++){
		cin >> w[i];
		sum+=w[i];
	}
	for(int i = 0; i <= n; i++){
		dp[i][0]=1;
	}
	for(int i = 1; i <= n; i++){
		for(int j = 1; j <= sum; j++){
			if(j+w[i] <= sum){
				dp[i][j] = max(dp[i][j], dp[i-1][j+w[i]]);
			}
			
			dp[i][j] = max(dp[i][j], dp[i-1][abs(j-w[i])]);
			
			dp[i][j] = max(dp[i][j], dp[i-1][j]);
		}
	}
	
	int ans = 0;
	for(int i = 1; i <= sum; i++){
		if(dp[n][i] != 0){
			ans+=1;
		}
	}
	
	cout << ans;
}
