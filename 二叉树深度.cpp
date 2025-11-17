#include <bits/stdc++.h>
using namespace std;

struct Node{
	int left;
	int right;
} nodes[1000005];

int n;

int process(int index){
	
	int height = 0;
	if(nodes[index].left != 0){
		height = max(process(nodes[index].left), height);
	}
	
	if(nodes[index].right != 0){
		height =  max(process(nodes[index].right), height);
	}
	
	return height+1;
}

int main()
{
  // ?????????
  cin >> n;
  
  int l;
  int r;
  for(int i = 1; i <= n; i++){
  	cin >> l;
  	cin >> r;
  	nodes[i].left = l;
  	nodes[i].right = r;
  }
  
  cout << process(1);
  
  return 0;
}
