#include <bits/stdc++.h>
using namespace std;
long long n;
int main()
{
  // 请在此输入您的代码
  cin >> n;
  long long d = 1000*60*60*24;
  long long t = n%d;
  long long h = 1000*60*60;
  long long hour = t/h;
  t%=h;
  long long m = 1000*60;
  long long min = t/m;
  t%=m;
  long long s = 1000;
  long long sec = t/s;
  
  printf("%02d:%02d:%02d",hour,min,sec);
  return 0;
}
