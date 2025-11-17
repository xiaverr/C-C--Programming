#include <bits/stdc++.h>
using namespace std;

int n;

int minV[10005];
int maxV[10005];


int main()
{
  // ?????????
  cin >> n;
  int a,b;
  for(int i = 0; i < n; i++){
  	cin >> a;
  	cin >> b;
  	minV[i] = (a/(b+1))+1;
  	maxV[i] = a/b;
  }
  int minAns = minV[0];
  int maxAns = maxV[0];
  for(int i = 1; i < n; i++){
  	minAns = max(minAns,minV[i]);
  	maxAns = min(maxAns,maxV[i]);
  }
  cout << minAns << " " << maxAns;
  return 0;
}
