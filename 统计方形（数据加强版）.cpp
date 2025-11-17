#include <bits/stdc++.h>
using namespace std;

int n,m;

int main()
{
  cin >> n >> m;	
  
  int i = 1;
  long long ans = 0;
  while(true){
  	
  	if(i > n || i > m){
  		break;	
	}
  	ans+=(m-i+1)*(n-i+1);
  	i++;
  }
  
  cout << ans << " ";
  long long ans1 = 0;
  for(int i = 1; i <= n; i++){
  	for(int j = 1; j <= m; j++){
  		ans1+=(m-j+1)*(n-i+1);
	}
  }
  cout << ans1-ans;
  
  return 0;
}
