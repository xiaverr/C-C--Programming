#include <bits/stdc++.h>
using namespace std;

int n;
long long dp[15][15];
int main()
{
  // ?????????
  cin >> n;
  int j = 1;
  int c = 0;
  int jin = 1;
  int wei = 10;
  while(n/jin){
  	
	int a = (n-c)/(wei);
  	int b = (n-c)%(wei);
  	
  	for(int i = 1; i <= 10; i++){
	  	dp[j][i] = a*jin+dp[j-1][i];
	  	if(b > 0){
	  		dp[j][i]+=min(b,jin);
			b-=jin;	
		}
	}
	
	
	j++;
  	c = c*10+9;
  	jin*=10;
  	wei*=10;
  }
  
  
  cout << dp[j-1][10] << endl;
  for(int i = 1; i < 10; i++){
  	cout << dp[j-1][i] << endl;
  }
  
  return 0;
}
