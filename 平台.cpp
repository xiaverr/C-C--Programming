#include <bits/stdc++.h>
using namespace std;

struct PingTai{
	
	int id;
	int hight;
	int left;
	int right;
	int leftluo;
	int rightluo;
	
}nodes[1005];
int n;


bool cmp(PingTai x, PingTai y){
	
	if(x.hight == y.hight){
		return x.id < y.id;
	}else {
		return x.hight > y.hight;
	}
}

bool cmp1(PingTai x, PingTai y){
	return x.id < y.id;
	
}

int main()
{
  // ?????????
  
  cin >> n;
  for(int i = 1; i <= n; i++){
  	
  	nodes[i].id = i;
  	cin >> nodes[i].hight;
  	cin >> nodes[i].left;
  	cin >> nodes[i].right;
  }
  
  sort(nodes+1,nodes+n+1,cmp);
  
  for(int i = 1; i <= n; i++){
  	
  	for(int j = i+1; j <= n; j++){
  	
  		if(nodes[i].left > nodes[j].left && nodes[i].left < nodes[j].right){
  			
  			nodes[i].leftluo = nodes[j].id;
			break;	
  			
		}
	  	
  	}
  	
  	for(int j = i+1; j <= n; j++){
  	
  		if(nodes[i].right > nodes[j].left && nodes[i].right < nodes[j].right){
  			
  			nodes[i].rightluo = nodes[j].id;
			break;	
  			
		}
	  	
  	}
  }
  
  sort(nodes+1,nodes+n+1,cmp1);
  for(int i = 1; i <= n; i++){
  	
  	cout << nodes[i].leftluo << " " << nodes[i].rightluo << endl; 
  	
  }
  
  
  return 0;
}
