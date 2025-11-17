#include <bits/stdc++.h>
using namespace std;

unsigned int num;

int main()
{
  scanf("%u", &num);
  
  long long a = num << 16;
  long long b = (num >> 16);
  
  
  cout << (a + b) << endl;
//  printf("%ld", c);
  return 0;
}

