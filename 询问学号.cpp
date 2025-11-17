#include <bits/stdc++.h>
using namespace std;

int cnt[2000005]; 
int n,m;
int main()
{
  scanf("%d %d", &n, &m);
  
  for(int i = 1; i <= n; i++){
  	scanf("%d", &cnt[i]);
  }
  int t;
  for(int i = 1; i <= m; i++){
  	scanf("%d",&t);
  	printf("%d\n", cnt[t]);
  }
  return 0;
}

