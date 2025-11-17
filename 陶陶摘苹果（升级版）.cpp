#include <bits/stdc++.h>
using namespace std;

int n,s,a,b;
int k;
int en[5005];

bool cmp(int x, int y){
	return x < y;
}

int main()
{
  scanf("%d %d %d %d",&n, &s, &a, &b);
  int h = a+b;
  
  int l,w;
   
  for(int i = 0; i < n; i++){
  	scanf("%d %d",&l,&w);
  	if(l <= h){
  		en[k++]=w;	
	}
  }
  
  
  sort(en,en+k,cmp);
  int ans = 0;
  for(int i = 0; i < k; i++){
  	if(s-en[i] >= 0){
  		ans+=1;
  		s-=en[i];
	}else{
		break;
	}
  }
  
  printf("%d", ans);
  return 0;
}
