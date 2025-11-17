#include <bits/stdc++.h>
using namespace std;

int t;	
int n,h,r;

struct Node{
	int p;
	int x;
	int y;
	int z;
}nodes[1005];

bool dis(int i, int j){
	long long dis = pow(nodes[i].x-nodes[j].x,2)+pow(nodes[i].y-nodes[j].y,2)+pow(nodes[i].z-nodes[j].z,2);
	if(dis <= (long long)4 * r * r){
		return true;
	}else{
		return false;
	}
} 

int find(int i){
	if(nodes[i].p != i){
		nodes[i].p = find(nodes[i].p);
	}
	return nodes[i].p;
}

int main()
{
  // 请在此输入您的代码
  cin >> t;
  while(t--){
  	
  	scanf("%d %d %d", &n, &h, &r);
  	memset(nodes,0,sizeof(nodes));
  	nodes[n+1].p = n+1;
  	for(int i = 1; i <= n; i++){
  		scanf("%d %d %d", &nodes[i].x, &nodes[i].y, &nodes[i].z);
  		nodes[i].p = i;
  		if(nodes[i].z - 0 <= r){
  			nodes[find(i)].p = find(0);	
		}
		if(h - nodes[i].z <= r){
			nodes[find(i)].p = find(n+1);	
		}
	}
	
	for(int i = 1; i <= n; i++){
		for(int j = i+1; j <= n; j++){
			if(dis(i,j)){
				nodes[find(i)].p = find(j);	
			}
		}
	} 
  
	if(find(0) == find(n+1)){
		cout << "Yes" << endl;
	}else{
		cout << "No" << endl;
	}
	
  }
  
  
  return 0;
}
