#include <bits/stdc++.h>
using namespace std;

int n;

int main()
{
  // ?????????
  cin >> n;
  int i = 0;
  int j = 1;
  int k = 1;
  while(k <= n){
  	cout << i << " ";
  	int t = i;
  	i = j;
  	j = j+t;
  	k++;
  }
  
  return 0;
}
