#include <bits/stdc++.h>
using namespace std;

int n;
int x,y,z;

struct Node{
	int a;
	int b;
	int c;
} nodes[100005];

bool cmpa(struct Node n1, struct Node n2){
	return (n1.a - n1.b - n1.c) > (n2.a - n2.b - n2.c);
}

bool cmpb(struct Node n1, struct Node n2){
	return (n1.b - n1.a - n1.c) > (n2.b - n2.a - n2.c);
}

bool cmpc(struct Node n1, struct Node n2){
	return (n1.c - n1.a - n1.b) > (n2.c - n2.a - n2.b);
}


int main()
{
  // 请在此输入您的代码
  cin >> n;
  
  for(int i = 0; i < n; i++){
  	cin >> nodes[i].a; 
  }
  
  for(int i = 0; i < n; i++){
  	cin >> nodes[i].b; 
  }
  
  for(int i = 0; i < n; i++){
  	cin >> nodes[i].c;
  }
  
  sort(nodes,nodes+n,cmpa);
  int maxV = -1;
  int cur = -1;
  long long t=0;
  for(int i = 0; i < n; i++){
  	
  	t+=nodes[i].a - nodes[i].b - nodes[i].c;
  	
  	if(t>0){
  		cur = i+1;
	}
  }
  
  maxV = max(maxV,cur);
  
  cur = -1;
  t=0;
  sort(nodes,nodes+n,cmpb);
  for(int i = 0; i < n; i++){
  	
  	t+=nodes[i].b - nodes[i].a - nodes[i].c;
  	
  	if(t>0){
  		cur = i+1;	
	}
  }
  maxV = max(maxV,cur);
  
  cur = -1;
  t=0;
  sort(nodes,nodes+n,cmpc);
  
  for(int i = 0; i < n; i++){
  	
  	t+=nodes[i].c - nodes[i].a - nodes[i].b;
  	
  	if(t>0){
  		cur = i+1;	
	}
  }
  maxV = max(maxV,cur);
  cout << maxV;
  return 0;
}
