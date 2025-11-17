#include <bits/stdc++.h>
using namespace std;

int n;
int first[50005];
int last[50005];
long long sum[50005];

int main()
{
  // 请在此输入您的代码
  cin >> n;
  
  int x;
  for(int i = 1; i <= n; i++){
  	cin >> x;
  	sum[i] = sum[i-1]+x;
  	
  }
  
  for(int i = 1; i <= n; i++){
  	sum[i]%=7;
  	if(first[sum[i]] == 0){
  		first[sum[i]]=i;	
	}
  }
  
  for(int i = n; i > 0; i--){
  	
  	if(last[sum[i]] == 0){
  		last[sum[i]]=i;	
	}
  }
  first[0]=0;
  int ans = 0;
  for(int i = 0; i <= 6; i++){
  	ans = max(ans, last[i]-first[i]);
  }

  cout << ans;

  return 0;
}
