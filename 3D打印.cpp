#include <bits/stdc++.h>
using namespace std;

long long n;

struct Node{
	long long  id;
	long long num;
	
} nodes[1000005];

bool cmp(struct Node x, struct Node y){
	return x.num < y.num;
}

 long long ans[1000005];

 long long m[1000005]; 
 long long h[1000005];

 
int main()
{
  // ?????????
  cin >> n;
  
  for(long long i = 1; i <= n; i++){
  	cin >> nodes[i].num;
  	nodes[i].id = i;
  }
  
 
  
  for(long long i = 1; i <= n; i++){
  	long long j = i-1;
  	while(j > 0 && nodes[j].num >= nodes[i].num){
  		j--;	
	}
  	if(j == 0){
  		m[i] = 0;	
	}else{
		m[i] = m[j]+1;
	}
  	
  }
  
  sort(nodes+1,nodes+n+1,cmp);
  for(long long i = 1; i <= n; i++){
 	h[i] = h[i-1]+(n-i+1)*(nodes[i].num-nodes[i-1].num);
  }
  for(long long i = 1; i <= n; i++){
  	 long long res = h[i];
  	res -= (n-i+1)-(nodes[i].id-m[nodes[i].id]);
  	ans[nodes[i].id] = res;
  }
  
 for(long long i = 1; i <= n; i++){
  	cout << ans[i] << "\n";
  }
  
  return 0;
}
