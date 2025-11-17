#include <bits/stdc++.h>
using namespace std;

int n;

int main()
{
  // 请在此输入您的代码
  cin >> n;
  
  int a = n-2;
  
  int ans = a/2;
  
  if(a%2==1){
  	ans++;
  }
  
  cout << ans+n;
  
  
  return 0;
}
