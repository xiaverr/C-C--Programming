#include <bits/stdc++.h>
using namespace std;

int road[100005];
int n;
int res;
void process(int l, int r){
	
	if(l > r){
		return;
	}
	
	int minV = 2000000;
	int index = -1;
	for(int i = l; i <= r; i++){
		if(road[i] < minV){
			minV = road[i];
			index = i; 
		}
		
	}
	
	res += minV;
	
	for(int i = l; i <= r; i++){
		road[i]-=minV;
	}
	
	process(l,index-1);
	process(index+1,r); 
	
	
}
int main()
{
  // 请在此输入您的代码
  cin >> n;
  
  for(int i = 0; i < n; i++){
  	cin >> road[i];
  } 
  
  process(0,n-1);
  
  cout << res;
  
  return 0;
}
