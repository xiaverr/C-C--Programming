#include <bits/stdc++.h>
using namespace std;

int n;

struct Node {
	int id;
	int p;
};

queue<struct Node> q;

int main()
{
  // ?????????
  cin >> n;
  
  for(int i = 1; i <= pow(2,n); i++){
  	struct Node node;
  	node.id = i;
  	cin >> node.p;
  	q.push(node);
  }
	
	while(q.size() > 2){
		
		struct Node l = q.front();
		q.pop();
		struct Node r = q.front();
		q.pop();
		
		if(l.p > r.p){
			q.push(l);
		}else{
			q.push(r);
		}
		
	}
	
	struct Node l = q.front();
		q.pop();
		struct Node r = q.front();
		q.pop();
		
	if(l.p < r.p){
			cout << l.id;
		}else{
			cout << r.id;
		}
	

  return 0;
}
