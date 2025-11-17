#include <bits/stdc++.h>
using namespace std;

int t,n;

struct Node{
	int t;
	int d;
	int l;
}nodes[15];

int v[15];

bool process(int cur,int time){
	if(cur>n){
		return true;
	}
	
	for(int i = 0; i < n; i++){
		
		if(v[i] == 1){
			continue;
		}
		
		if(nodes[i].t+nodes[i].d < time){
			return false;
		}
		
		v[i] = 1;
		if(nodes[i].t > time){
			if(process(cur+1,nodes[i].t+nodes[i].l)){
				return true;
			}
		}else{
			if(process(cur+1,time+nodes[i].l)){
				return true;
			}
		}
		
		v[i] = 0;
	}
	return false;
}


int main()
{
  // ?????????
  cin >> t;
  for(int i = 0; i < t; i++){
  	cin >> n;
  	
  	for(int j = 0; j < n; j++){
  		cin >> nodes[j].t;
		cin >> nodes[j].d;
		cin >> nodes[j].l;	
	}
	memset(v,0,sizeof(v));
	if(process(1,0)){
		cout << "YES" << endl;
	}else{
		cout << "NO" << endl;
	}
  }
  return 0;
}
