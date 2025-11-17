#include <bits/stdc++.h>
using namespace std;

double H,S,V,L,K,n;

int main()
{
  // 请在此输入您的代码
  cin >> H;
  cin >> S;
  cin >> V;
  cin >> L;
  cin >> K;
  cin >> n;
  
  
  double t1 = sqrt(((H-K-0.0001)*2)/10);
  
  double t2 = sqrt(((H)*2)/10);
  
  
  double r = (S-(t1*V))+L < n ? (S-(t1*V))+L : n;
  
  double l = (S-(t2*V)) > 0 ? (S-(t2*V)) : 0;
  
  int count = floor(r)-floor(l);
  cout << count;
  
  return 0;
}
