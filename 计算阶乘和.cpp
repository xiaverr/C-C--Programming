#include <bits/stdc++.h>
using namespace std;
int n;
int main()
{
  // ?????????
  cin >> n;
  
  long long res = 0;
  
  int a = 1;
  
  for(int i = 1; i <= n; i++){
  	a*=i;
  	res+=a;
  }
  
  cout << res;
  
  return 0;
}
