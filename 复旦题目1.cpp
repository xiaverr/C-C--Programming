#include <bits/stdc++.h>
using namespace std;

string first;
string center; 



struct Node{
	char value;
	int left;
	int right;
}tree[100];


int process(int fl, int fr, int cl, int cr){
	
	if(fl > fr || cl > cr){
		return 0;
	}
	
	tree[fl+1].value = first[fl];
	int i = 0;
	while(true){
		if(center[cl+i] == first[fl]){
		  break;
		}
		i++;
	}
	tree[fl+1].left = process(fl+1,fl+i,cl,cl+i-1);
	tree[fl+1].right = process(fl+i+1,fr,cl+i+1,cr);
	
	return fl+1;
}

void behind(int i){
	if(i == 0){
		return;
	}
	behind(tree[i].left);
	behind(tree[i].right);
	cout << tree[i].value;
}

int main()
{
  cin >> first >> center;
  
  process(0,first.length()-1,0,center.length()-1);
  
  behind(1);
  
	
  return 0;
}
