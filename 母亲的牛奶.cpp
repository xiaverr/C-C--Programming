#include <bits/stdc++.h>
using namespace std;

int a,b,c;

int v[25][25][25];

struct Node{
	int a;
	int b;
	int c;
};

set<int> ans;

void process(){
	
	queue<struct Node> q;
	
	struct Node first;
	first.a = 0;
	first.b = 0;
	first.c = c;
	q.push(first);
	v[0][0][c] = 1;
	ans.insert(c);
	
	while(q.size()){
		
		struct Node node = q.front();
		q.pop();
		if(node.a == 0){
			ans.insert(node.c);
		}
		
		
		struct Node n1;
		n1.a = max(node.a - (b-node.b),0);
		n1.b = min(node.a+node.b,b);
		n1.c = node.c;
		
		if(v[n1.a][n1.b][n1.c] == 0){
			q.push(n1);
			v[n1.a][n1.b][n1.c]=1;
		}
		//=====================================
		struct Node n2;
		n2.a = max(node.a - (c-node.c),0);
		n2.b = node.b;
		n2.c = min(node.a+node.c,c);
		
		if(v[n2.a][n2.b][n2.c] == 0){
			q.push(n2);
			v[n2.a][n2.b][n2.c]=1;
		}
		//=====================================
		struct Node n3;
		n3.a = min(node.a+node.b,a);
		n3.b = max(node.b - (a-node.a),0);
		n3.c = node.c;
		
		if(v[n3.a][n3.b][n3.c] == 0){
			q.push(n3);
			v[n3.a][n3.b][n3.c]=1;
		}
		//=====================================
		struct Node n4;
		n4.a = node.a;
		n4.b = max(node.b - (c-node.c),0);
		n4.c = min(node.c+node.b,c);
		
		if(v[n4.a][n4.b][n4.c] == 0){
			q.push(n4);
			v[n4.a][n4.b][n4.c]=1;
		}
		//=====================================
		struct Node n5;
		n5.a = min(node.a+node.c,a);
		n5.b = node.b;
		n5.c = max(node.c - (a-node.a),0);
		
		if(v[n5.a][n5.b][n5.c] == 0){
			q.push(n5);
			v[n5.a][n5.b][n5.c]=1;
		}
		//=====================================
		struct Node n6;
		n6.a = node.a;
		n6.b = min(node.b+node.c,b);
		n6.c = max(node.c - (b-node.b),0);
		
		if(v[n6.a][n6.b][n6.c] == 0){
			q.push(n6);
			v[n6.a][n6.b][n6.c]=1;
		}
	}
}

int main()
{
  // ?????????
  cin >> a >> b >> c;
  
  process();
  
  set<int>::iterator it;
  for(it = ans.begin();it != ans.end();it++) cout<<*it<<" ";
  
  return 0;
}
