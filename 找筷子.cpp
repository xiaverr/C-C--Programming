#include <bits/stdc++.h>
using namespace std;

int n; 
int t;
int num;
int main()
{
  scanf("%d", &n);
  while(n--){
  	scanf("%d", &num);
  	t^=num;
  }  
  printf("%d", t);
  return 0;
}

