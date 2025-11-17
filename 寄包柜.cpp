#include <bits/stdc++.h>
using namespace std;

int n,q;
map<int, int> cnt[100001];

int main()
{
  scanf("%d %d", &n, &q);
  
  int l,i,j,k;
  while(q--){
  	scanf("%d",&l);
  	if(l == 1){
  		scanf("%d %d %d", &i, &j, &k);
  		cnt[i][j] = k;  
	}else{
		scanf("%d %d", &i, &j);
		printf("%d\n",cnt[i].find(j)->second);
	}
  }
  
  
  
  return 0;
}

