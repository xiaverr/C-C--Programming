#include <bits/stdc++.h>
using namespace std;

int n;

string words[2005];
int dp[2005];
int main()
{
  // ?????????
  
  cin >> n;
  
  for(int i = 1; i <= n; i++){
  	cin >> words[i];
  }
  
  dp[1] = 1;
  int i = 2;
  int cn = 1;
  while(i <= n){
  		
  	if(words[i].find(words[cn]) == 0){
  		dp[i] = dp[cn]+1;
  		cn = i;
  		i++;
	}else if(cn > 0){
		cn--;
	}else{
		dp[i]=1;
		
		i++;	
	}
  	
  }
  
  int maxV = 0;
  for(int i =1; i <= n; i++){
  	maxV = max(maxV,dp[i]);
  }
  
  cout << maxV;
  
  return 0;
}
