#include <bits/stdc++.h>
using namespace std;

int n;
struct Node{
	int id;
	int t;
}nodes[1005]; 

bool cmp(struct Node x, struct Node y){
	return x.t < y.t;
}

int main()
{
  cin >> n;
  for(int i = 1; i <= n; i++){
  	cin >> nodes[i].t;
  	nodes[i].id = i;
  }
  
  sort(nodes+1,nodes+n+1,cmp);
  
  long long wait = 0;
  long long sum = 0;
  for(int i = 1; i <= n; i++){
  	sum+= wait;
  	wait+=nodes[i].t;
  	printf("%d ", nodes[i].id);
  }
  printf("\n");
  double av = (double)sum/n;
  printf("%.2f",av);
  
  return 0;
}
