#include <bits/stdc++.h>
using namespace std;

int v,n;

set<int> s;

int money[30]; 

long long dp[30][100005];

int main()
{
  // 请在此输入您的代码
  cin >> v >> n;
  int k = 1;
  int number = 0;
  for(int i = 1; i <= v; i++){
  	cin >> number;
  	if(!s.count(number)){
  		money[k] = number;
  		s.insert(number);
  		k++;
	}
  }
  
  for(int i = 1; i < k; i++){
  	for(int j = 1; j <= n; j++){
  		int z = 0;
  		while(true){
  			if(z*money[i] > j){
  				break;	
			}
			int last = j-(z*money[i]);
			dp[i][j]+=dp[i-1][last];
			z++;
			
		}
		if(j%money[i] == 0){
			dp[i][j]++;
		}	
	}
  }
  cout << dp[k-1][n];
  return 0;
}
