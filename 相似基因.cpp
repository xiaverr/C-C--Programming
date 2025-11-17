#include <bits/stdc++.h>
using namespace std;

int s1,s2;
string l1,l2,l3="";
int dp[105][105];
int dp1[105][105];
int cnt[5][5] = {{5,-1,-2,-1,-3},{-1,5,-3,-2,-4},{-2,-3,5,-2,-2},{-1,-2,-2,5,-1},{-3,-4,-2,-1,0}};

int getW(char x, char y){
	
	int i = 0;
	int j = 0;
	
	if(x == 'A'){
		i = 0;
	}else if(x == 'C'){
		i = 1;
	}else if(x == 'G'){
		i = 2;
	}else if(x == 'T'){
		i = 3;
	}else if(x == '-'){
		i= 4; 
	}
	
	if(y == 'A'){
		j = 0;
	}else if(y == 'C'){
		j = 1;
	}else if(y == 'G'){
		j = 2;
	}else if(y == 'T'){
		j = 3;
	}else if(y == '-'){
		j= 4; 
	}
	
	return cnt[i][j];
	
}

int main()
{
  // 请在此输入您的代码
  cin >> s1;
  cin >> l1;
  cin >> s2;
  cin >> l2;
  
  for(int i = l2.size()-1; i >= 0; i--){
  	l3+=l2[i];
  }
  
  for(int i = 1; i<= s1; i++){
  	dp[i][0] = dp[i-1][0] + getW('-',l1[i-1]);
  	
  }
  
  for(int i = 1; i<= s2; i++){
  	dp[0][i] = dp[0][i-1] + getW('-',l2[i-1]);
  
  }
  
  for(int i = 1; i <= s1; i++){
  	
  	for(int j = 1; j <= s2; j++){
  		 
		int p1 = dp[i-1][j]+getW(l1[i-1],'-');
		int p2 = dp[i][j-1]+getW('-',l2[j-1]);
		int p3 = dp[i-1][j-1]+getW(l1[i-1],l2[j-1]);
		
		
		dp[i][j] = max(max(p1,p2),p3);
		  	
	}
  }
  
  
  cout << dp[s1][s2];
  
  return 0;
}
