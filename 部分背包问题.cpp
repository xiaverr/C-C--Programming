#include <bits/stdc++.h>
using namespace std;


struct Node{
	int p;
	int num;
} nodes[5005];

int n;
int t;


bool cmp (struct Node x,struct Node y){
	return x.p < y.p;
}

int main()
{
  // ?????????
  cin >> t;
  cin >> n;
  
  
  for(int i = 0; i < n; i++){
  	cin >> nodes[i].p;
  	cin >> nodes[i].num;
  	
  }
  
  
  sort(nodes,nodes+n,cmp);
  
  int res = 0;
  for(int i =0 ; i < n; i++){
  	
  	if(t > nodes[i].num){
  		res += nodes[i].num*nodes[i].p;
  		t-=nodes[i].num;
	}else {
		res += t*nodes[i].p;
		break;
	}
  	
  }
  
  printf("%d",res);

  
  return 0;
}
