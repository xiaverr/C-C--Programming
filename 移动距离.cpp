#include <bits/stdc++.h>
using namespace std;

int w,m,n;
int x,y;
int main()
{
  // 请在此输入您的代码
  cin >> w;
  cin >> m;
  cin >> n;
  m--;
  n--;
  int a = m/w;
  int b = m%w;
  int c = n/w;
  int d = n%w;
  int x1,x2;
  y = abs(c-a);

  
  if(a%2==0){
  	x1 = b;
  }else{
  	x1 = (w-1)-b;
  }
  if(c%2==0){
  	x2 = d;
  }else{
  	x2 = (w-1)-d;
  }
  x = abs(x2-x1);
  cout << x+y;
  return 0;
}
