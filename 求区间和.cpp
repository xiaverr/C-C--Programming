#include <bits/stdc++.h>
using namespace std;

int n,m;
int a[100005];

int main()
{
  // 请在此输入您的代码
  cin >> n;
  for(int i = 1; i <= n; i++){
  	cin >> a[i];
  }
  
  for(int i = 1; i <= n; i++){
  	a[i]+=a[i-1];
  }
  
  cin >> m;
  int l,r;
  
  
  for(int i = 1; i <= m; i++){
  	cin >> l;
  	cin >> r;
  	
  	cout << a[r] - a[l-1] << endl;
  }
  return 0;
}
