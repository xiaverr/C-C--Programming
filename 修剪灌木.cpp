#include <bits/stdc++.h>
using namespace std;
int n;
int main()
{
  // 请在此输入您的代码
  cin >> n;
  
  for(int i = 1; i <= n; i++){
  	int a = max(n-i,i-1);
  	cout << (a*2) << endl;
  }
  
  return 0;
}
