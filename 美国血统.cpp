#include <bits/stdc++.h>
using namespace std;

string pre;
string cen;
int ind = 1;
struct Node{
	char value;
	int left;
	int right;
} nodes[30];

int process(int preL, int preR, int cenL, int cenR){
	
	if(preL == preR){
		nodes[ind].value = pre[preL];
		ind++;
		return ind-1;
	}
	if(preL > preR){
		return 0;
	}
	
	int i = ind;
	ind++;
	nodes[i].value = pre[preL];
	int mid = cen.find(pre[preL]);
	int llen = mid-cenL;
	int rlen = cenR-mid;
	nodes[i].left = process(preL+1,preL+llen,cenL,mid-1);
	nodes[i].right = process(preL+llen+1, preR, mid+1, mid+rlen);
	return i;
}

void hou(int i){
	
	if(nodes[i].value == nodes[0].value){
		return;
	}
	
	hou(nodes[i].left);
	hou(nodes[i].right);
	cout << nodes[i].value;
	return;
	
}

int main()
{
  // ?????????
  cin >> cen;
  cin >> pre;
  
  process(0,cen.length()-1, 0, pre.length()-1);
  hou(1);
  
  return 0;
}
