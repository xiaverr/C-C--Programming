#include <bits/stdc++.h>
using namespace std;


struct Node{
	double p;
	double num;
} nodes[105];

int n;
int t;


bool cmp (struct Node x,struct Node y){
	return x.p > y.p;
}

int main()
{
  // ?????????
  cin >> t;
  cin >> n;
  
  
  double price=0;
  for(int i = 0; i < n; i++){
  	
  	cin >> nodes[i].num;
  	cin >> nodes[i].p;
  	
  	 = price/nodes[i].num;
  	
  }
  
  
  sort(nodes,nodes+n,cmp);
  
  double res = 0;
  for(int i =0 ; i < n; i++){
  	
  	if(t > nodes[i].num){
  		res += nodes[i].num*nodes[i].p;
  		t-=nodes[i].num;
	}else {
		res += t*nodes[i].p;
		break;
	}
  	
  }
  
  printf("%.2f",res);

  
  return 0;
}
