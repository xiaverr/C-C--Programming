#include <bits/stdc++.h>
using namespace std;

struct Node{
	int f;
	int step;
};

int n,a,b;
int k[205];
int cnt[205];
queue<struct Node> q;

int main()
{
  // ?????????
  cin >> n;
  cin >> a;
  cin >> b;
  
  for(int i = 1; i <= n; i++){
  	
  	cin >> k[i];
  	
  }
  
  struct Node node;
  node.f = a;
  cnt[a] = 1;
  node.step = 0;
  q.push(node);
  
  while(q.size()){
  	
  	struct Node cur = q.front();
  	
  	if(cur.f == b){
  		cout << cur.step;
		return 0;	
	}
  	
  	if(cur.f + k[cur.f] <= n && cnt[cur.f + k[cur.f]] == 0){
  		struct Node next;
		next.f = 	cur.f + k[cur.f];
		next.step = cur.step+1;
		cnt[next.f] = 1;
		q.push(next);
	}
  	
  	if(cur.f - k[cur.f] > 0 && cnt[cur.f - k[cur.f]] == 0){
  		struct Node next;
		next.f = 	cur.f - k[cur.f];
		next.step = cur.step+1;
		cnt[next.f] = 1;
		q.push(next);
	}
	
	q.pop();
  	
  }
  
  cout << -1;
  
  return 0;
}
