#include <bits/stdc++.h>
using namespace std;

int n,m;
struct Node{
	int num;
	int an[5005];
} nodes[5005];

int an[5005];

int beichi[5005];
int chi[5005];
int v1[5005];


int process(int t){
	if(v1[t] != -1){
		return v1[t];
	}
	
	if(chi[t] == 0){
		v1[t] = 1;
		return 1;
	}
	
	long long ans = 0;
	for(int i = 0; i < nodes[t].num; i++){
		
		ans= ans%80112002 + process(nodes[t].an[i])%80112002;
		
	}
	
	v1[t] = ans;
		
	return ans;
}


int main()
{
  // ?????????
  
  cin >> n;
  cin >> m;
  int be = 0;
  int e = 0;
  for(int i = 0; i < m; i++){
  	
  	cin >> be;
  	cin >> e;
  	chi[e]++;
  	beichi[be]++;
  	nodes[e].an[nodes[e].num] = be;
  	nodes[e].num++;
  	
  }
  
  for(int i = 1; i <= n; i++ ){
  	v1[i] = -1;
  }
  
  for(int i = 1; i <= n; i++ ){
  	process(i);
  }
 
  
  long long ans = 0;
  
  for(int j = 1; j <= n; j++){
  	if(beichi[j] == 0){
  		ans =(ans%80112002+v1[j]%80112002);
	}
  }
  
  
  
  cout << ans%80112002;
  
  
  return 0;
}
