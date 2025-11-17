#include <bits/stdc++.h>
using namespace std;

int n;
int w[25];
int g[25][25];
int o[25];
int v[25];
int maxV=0;
int res[25];
int length = 0;

void process(int index,int node,int total){
	int flag = true;
	o[index] = node;
	for(int i = 1; i <= n; i++){
		
		if(g[node][i] == 1 && v[i] == 0){
			flag = false;
			v[i] = 1;
			
			process(index+1,i,total+w[node]);
			v[i] = 0;
		}
		
	}
	
	if(flag){
		total+=w[node];
		if(total > maxV){
			memcpy(res,o,sizeof(o));
			maxV = total;
			length = index+1;;
		}
		
	}
	
}

int main()
{
  // ?????????
  
  cin >> n;
  for(int i = 1; i <= n; i++){
  	cin >> w[i];
//  	g[i][i] = 1;
  }
  
  int sign = 0;
  for(int i = 1; i < n; i++){
  	
  	for(int j = i+1; j <= n; j++){
  		cin >> sign;
  		if(sign){
  			g[i][j] = 1;
//			g[j][i] = 1;
		}
  			
	}
  	
  }
  
  
  for(int i = 1; i <= n; i++){
  	v[i] = 1;
  	process(0,i,0);
  	v[i] = 0;
  }
   
  for(int i = 0; i < length-1; i++){
  	cout << res[i] << " ";
  }
  cout << res[length-1] << endl;
  cout << maxV;
  
  
  
  return 0;
}
