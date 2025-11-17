#include <bits/stdc++.h>
using namespace std;

int p,k,s;
string sen="";
string words[10];
int sum[205][205];

int dp[45][205];

bool find(int s, int e){
	
	string t = sen.substr(s,e+1);
	for(int i = 0; i < s; i++){
		if(t.find(words[i]) == 0){
			return true;
		}
	}
	return false;
}

int main()
{
  // 请在此输入您的代码
  cin >> p;
  cin >> k;
  string t;
  for(int i = 0; i < p; i++){
  	cin >> t;
  	sen+=t;
  } 
  cin >> s;
  for(int i = 0; i < s; i++){
  	cin >> words[i];
  } 
  
  
  for(int i = sen.size()-1; i >= 0; i--){
  	
  	for(int j = i; j >= 0; j--){
  		sum[j][i] = sum[j+1][i];
  		if(find(j,i)){
  			sum[j][i]++;
		}
  		
	}
  }
  
  for(int i = 1; i <= k;i++){
  	
  	for(int j = 0; j <=sen.size(); j++){
  		
  		int maxV = 0;
  		for(int z=0; z < j; z++){
  			maxV = max(maxV,dp[i-1][z] + sum[z+1][j]);	
		}
		
		dp[i][j] = maxV;
  		
	  }
  	
  }
  
  cout << dp[k][sen.size()-1];
  
  return 0;
}
