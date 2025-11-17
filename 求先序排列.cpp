#include <bits/stdc++.h>
using namespace std;

string zhong;
string hou;

struct node{
	
	char v;
	struct node* left;
	struct node* right;
	
};

struct node* process(int left, int right,int start, int end){
	
	if(left > right || start > end){
		
		return NULL;
		
	}
	
	struct node* node = new struct node;
	node->v = hou[right];
	int i = start;
	for(; i <= end; i++){
		
		if(zhong[i] == hou[right]){
			break;
		}
	}
	
	int leftLength = i-start;
	int rightLength = end-i;
	
	node->left = process(right-rightLength-leftLength,right-rightLength-1,start,i-1);
	node->right = process(right-rightLength,right-1,i+1,end);
	return node;
}

void xian(struct node* root){
	if(root == NULL){
		return;
	}
	cout << root->v;
	xian(root->left);
	xian(root->right);
	
}

int main()
{
  // 请在此输入您的代码

  
  cin >> zhong;
  cin >> hou;
  
  struct node* root = process(0,hou.size()-1,0,zhong.size()-1);
  
  xian(root);
  
  
  return 0;
}
