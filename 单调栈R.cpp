#include <bits/stdc++.h>
using namespace std;

int n;
int nums[3000005];

struct Node{
	int value;
	int index;
} nodes[3000005];

int k  = -1;

int ans[3000005];

int main(){
	
	cin >> n;
	for(int i = 1; i <= n; i++){
		cin >> nums[i];
	}
	
	for(int i = n; i >= 1; i--){
		
		while(k >= 0 && nodes[k].value <= nums[i]){
			k--;
		}
		if(k < 0){
			ans[i] = 0;
		}else{
			ans[i] = nodes[k].index;
		}
		struct Node node = {nums[i],i};
		k++;
		nodes[k] = node;
	}
	
	for(int i = 1; i <= n; i++){
		cout << ans[i] << " ";
	}
	return 0;
} 
