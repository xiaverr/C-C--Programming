#include <bits/stdc++.h>
using namespace std;

int n;
struct Node{
	int v;
	int left;
	int right;
}nodes[105];

int dp[105];

void process

int main()
{
  // 请在此输入您的代码
  cin >> n;
  
  int v,l,r;
  for(int i = 1; i <= n; i++){
  	cin >> v;
  	cin >> l;
  	cin >> r;
  	
  	nodes[i].v = v;
  	nodes[i].left = l;
  	nodes[i].right = r;
  }
  
  return 0;
}
