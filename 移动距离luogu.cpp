#include <bits/stdc++.h>
using namespace std;

int w,m,n;

int main()
{
  // ?????????
  cin >> w >> m >> n;
  m--;
  n--;
  
  int r1 = (m/w)+1;
  int r2 = (n/w)+1;
  int c1 = 0;
  int c2 = 0;
  if(r1%2 == 0){
  	c1 = w-(m%w);
  }else{
  	c1 = (m%w)+1;
  }
  
  if(r2%2 == 0){
  	c2 = w-(n%w);
  }else{
  	c2 = (n%w)+1;
  }
  
  int ans = 0;
  ans+=abs(r1-r2);
  ans+=abs(c1-c2);
  
  cout << ans;
  
  return 0;
}
