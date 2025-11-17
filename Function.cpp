#include <bits/stdc++.h>
using namespace std;

long long dp[25][25][25];

long long w(long a, long b, long c){
	
	if(a<=0 || b <=0 || c <= 0){
		return 1;
	}
	
	if(a > 20 || b > 20 ||  c > 20){
		if(dp[20][20][20] != 0){
			return dp[20][20][20];
		}
		long long res =  w(20,20,20);
		dp[20][20][20] = res;
		return res;
	}
	
	if(a < b && b < c){
		if(dp[a][b][c] != 0){
			return dp[a][b][c];
		}
		long long res = w(a,b,c-1)+w(a,b-1,c-1)-w(a,b-1,c);
		dp[a][b][c] = res;
		return res;
	}
	
	if(dp[a][b][c] != 0){
		return dp[a][b][c];
	}
	long long res = w(a-1,b,c)+w(a-1,b-1,c)+w(a-1,b,c-1)-w(a-1,b-1,c-1);
	dp[a][b][c] = res;
	return res;
} 

int main()
{
	
  // 请在此输入您的代码
  long long a,b,c;
  while(true){
  	cin >> a;
  	cin >> b;
  	cin >> c;
  	if(a == -1 && b == -1 && c==-1){
  		break;	
	}
	cout << "w("<< a << ", " << b << ", " << c <<") = "<< w(a,b,c) << endl;
  }
  
  
  return 0;
}
