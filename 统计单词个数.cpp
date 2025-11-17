#include <bits/stdc++.h>
using namespace std;

string words[10];

string target="";
int p,k;

int s;

int dp[50][210];

int sum[210][210];

bool check(int l, int e){
	
	string temp = target.substr(l,e-l+1);
	
	for(int i = 0; i < s; i++){
		
		if(temp.find(words[i]) == 0){
			return true;
		}
		
	}
	return false;
	
}

int main()
{
  // ?????????
  
  cin >> p;
  cin >> k;
  for(int i = 0; i < p; i++){
  	
  	string temp;
  	cin >> temp;
  	target += temp;
  	
  }
  
  cin >> s;
  for(int i = 0; i < s; i++){
  	
  	cin >> words[i];
  	
  }
  
  for(int i = target.size(); i > 0; i--){
  	
  	for(int j = i; j > 0; j--){
  	
  		sum[j][i] = sum[j+1][i];
  		if(check(j-1,i-1)){
  			sum[j][i]++;
		}
  	  	
  	}

  }
  
  
  
  for(int i = 1; i <= k ;i++){
  	
//  	如果需要划分i个部分，那么需要从第i个单词开始 
  	for(int j = i; j <= target.size(); j++){
  		int maxV = 0;
  		//判断前i-1划分，那么至少需要到i-1号单词 
  		for(int z = j-1; z >= i-1 ; z-- ){
  			
  			maxV = max(dp[i-1][z] + sum[z+1][j],maxV);
  			
  			
		}
		
		dp[i][j] = maxV;
  		
	}
  	
  }
  
  cout << dp[k][target.size()];
  
  return 0;
}
