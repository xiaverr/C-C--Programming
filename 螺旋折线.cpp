#include <bits/stdc++.h>
using namespace std;

long long x,y;

int main()
{
  // 请在此输入您的代码
  cin >> x >> y;
  //na1+n(n-1)d/2、
  long long ans = 0;
  if(x > 0 && y > 0){
  	long long T = max(x,y);
  	long long t = T-1;
  	ans = (t*7)+(t*(t-1)*4);
  	ans +=(T*4)-1;
  	ans+=x;
  	ans+=(T-y);
  }else if(x < 0 && y > 0){
  	long long T = max(abs(x),abs(y));
  	long long t = T-1;
  	ans = (t*7)+(t*(t-1)*4);
  	ans +=(T*2)-1;
  	ans+=y;
  	ans+=(T-abs(x));
  }else if(x < 0 && y < 0){
  	long long T = max(abs(x),abs(y));
  	long long t = T-1;
  	ans = (t*7)+(t*(t-1)*4);
  	ans+=abs(x);
  	ans+=(t-abs(y));
  }else if(x > 0 && y < 0){
  	long long T = max(abs(x),abs(y));
  	long long t = T-1;
  	ans = (t*7)+(t*(t-1)*4);
  	ans +=(T*6)-1;
  	ans+=T-x;
  	ans+=abs(y);
  }else if(x == 0 && y > 0){
  	long long T = max(abs(x),abs(y));
  	long long t = T-1;
  	ans = (t*7)+(t*(t-1)*4);
  	ans +=(T*4)-1;
  }else if(x == 0 && y < 0){
  	long long T = max(abs(x),abs(y));
  	long long t = T-1;
  	ans = (t*7)+(t*(t-1)*4);
  	ans +=(T*8)-1;
  }else if(x < 0 && y == 0){
  	long long T = max(abs(x),abs(y));
  	long long t = T-1;
  	ans = (t*7)+(t*(t-1)*4);
  	ans +=(T*2)-1;
  }else if(x > 0 && y == 0){
  	long long T = max(abs(x),abs(y));
  	long long t = T-1;
  	ans = (t*7)+(t*(t-1)*4);
  	ans +=(T*6)-1;
  }
  cout << ans;
  return 0;
}
