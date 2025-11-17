#include <bits/stdc++.h>
using namespace std;

int n,m;

int main()
{
  // ?????????
  
  cin >> n;
  cin >> m;
  
  int c= n*m;
  int ans = 0;
  for(int i = 1; i <= m; i++){
  	ans+=c;
  	c--;
  }
  
  ans+=n;
  ans++;
  cout << ans;
  
  return 0;
}
