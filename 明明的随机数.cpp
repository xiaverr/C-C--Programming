#include <bits/stdc++.h>
using namespace std;

int n;

set<int> s;

int main()
{
  // 请在此输入您的代码
  cin >> n;
  int x;
  for(int i = 0; i < n; i++){
  	cin >> x;
  	s.insert(x);
  }
  cout << s.size() << endl;
  set<int>::iterator it;
  for(it = s.begin();it != s.end();it++) cout<<*it<< " ";
  
  
  return 0;
}
