#include <bits/stdc++.h>
using namespace std;

int n;

int nums[3000005];

struct Node{
	int v;
	int i;
};

int ans[3000005];

vector<struct Node> nodes;

int main()
{
  // 请在此输入您的代码
  cin >> n;
  
  for(int i = 1; i <= n; i++){
  	cin >> nums[i];
  }
  
  for(int i = n; i > 0; i--){
  	
  	while(nodes.size() > 0 && nodes.back().v <= nums[i]){
  		nodes.pop_back();	
	}
	
	if(nodes.size() == 0){
		ans[i] = 0;
	}else{
		ans[i] = nodes.back().i;
	}
	struct Node node;
	node.i = i;
	node.v = nums[i];
	nodes.push_back(node);
  	
  }
  
  for(int i = 1; i <= n; i++){
  	cout << ans[i] << " ";
  }
  
  return 0;
}
