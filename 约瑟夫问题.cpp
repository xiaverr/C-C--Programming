#include <bits/stdc++.h>
using namespace std;

int n,m;
struct Node{
	int id;
	int next;
}nodes[105];

int main()
{
  scanf("%d %d",&n, &m);
  for(int i = 1; i <= n; i++){
  	nodes[i].id = i;
  	nodes[i].next = i+1;
  }
  nodes[n].next = 1;
  
  int i = 1;
  int k = n;
  int pre = n;
  int cur = 1;
  while(k > 0){
  	if(i%m == 0){
  	  printf("%d ",nodes[cur].id);
  	  k--;
  	  nodes[pre].next = nodes[cur].next;
  	  cur =  nodes[cur].next;
	}else{
	  pre = cur;
      cur = nodes[cur].next;
	}
	i++;
  }
  return 0;
}

