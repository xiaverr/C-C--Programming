#include <bits/stdc++.h>
using namespace std;

int n,k;

struct Node{
	int x;
	int y;
}nodes[1000005];

bool cmpR(struct Node x, struct Node y){
	return x.x < y.x;
}

bool cmpC(struct Node x, struct Node y){
	return x.y < y.y;
}

int main()
{
  scanf("%d %d", &n, &k);
  for(int i = 1; i <= k; i++){
  	scanf("%d %d", &nodes[i].x, &nodes[i].y);
  }
  
  sort(nodes+1,nodes+k+1,cmpR);
  
  long long a = 0;
  for(int i = 1; i <= k; i++){
  	if(nodes[i].x != nodes[i-1].x){
  		a++;
	}
  }
  sort(nodes+1,nodes+k+1,cmpC);
  
  long long b = 0;
  for(int i = 1; i <= k; i++){
  	if(nodes[i].y != nodes[i-1].y){
  		b++;
	}
  }
  long long ans = a*n + b*n - a*b;
  printf("%ld",ans);
  return 0;
}

