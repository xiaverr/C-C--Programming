#include <bits/stdc++.h>
using namespace std;

int n;
double d;
struct Node{
	int x;
	int y;
	int z;
}nodes[50005];

bool cmp(struct Node x, struct Node y){
	return x.z < y.z;
}


int main()
{

  cin >> n;
  
  for(int i = 0; i < n; i++){
  	cin >> nodes[i].x >> nodes[i].y >> nodes[i].z;
  } 
  
  sort(nodes,nodes+n,cmp);
  
  for(int i = 1; i < n; i++){
  	d+=sqrt(pow(nodes[i].x-nodes[i-1].x,2)+pow(nodes[i].y-nodes[i-1].y,2)+pow(nodes[i].z-nodes[i-1].z,2));
  }
  
  printf("%0.3f",d);
  
  return 0;
}
