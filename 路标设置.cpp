#include <bits/stdc++.h>
using namespace std;
int l,n,k;


class Node
{
public:
	int s;
	int e;
	friend bool operator < (const Node &a, const Node &b);//?????,??????????????
private:
	
};
//??“<”???,???less?????
bool operator < (const Node &a, const Node &b) {
	return (a.e-a.s) < (b.e-b.s);
}


priority_queue<Node, vector<Node>, less<Node>> pq;


int main()
{
  // ?????????
  cin >> l;
  cin >> n;
  cin >> k;
  
  int last = 0;
  int cur = 0;
  cin >> last;
  for(int i = 1; i < n; i++){
  	cin >> cur;
	Node node;
	node.e = cur;
	node.s = last;
	pq.push(node);
	last = cur;	
  }
  
  for(int i = 0; i < k; i++){
  	
  	Node topNode = pq.top();
  	Node left;
  	Node right;
  	left.s = topNode.s;
  	left.e = (topNode.s+topNode.e)/2;
  	right.s = (topNode.s+topNode.e)/2;
  	right.e = topNode.e;
  	pq.pop();
  	pq.push(left);
  	pq.push(right);
  	
  }
  
  Node res = pq.top();
  
  cout << res.e - res.s;
  
  return 0;
}
