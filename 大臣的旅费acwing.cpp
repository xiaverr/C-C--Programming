#include <bits/stdc++.h>
using namespace std;

int n;
struct Node{
	int t;
	long long s;
};

vector<Node> v[100005];

int mt,ms;
int vis[100005];
int cnt[100005];

void process(int s){
	memset(vis,0,sizeof(vis));
	memset(cnt,0,sizeof(cnt));
	struct Node first;
	first.t = s;
	first.s = 0;
	queue<struct Node> q;
	q.push(first);
	vis[s]=1;
	
	while(q.size()){
		struct Node node = q.front();
		q.pop();
		
		cnt[node.t] = node.s;
		
		for(int i = 0; i < v[node.t].size(); i++){
			struct Node next = v[node.t][i];
			if(vis[next.t] == 0){
				vis[next.t]=1;
				struct Node n;
				n.t = next.t;
				n.s = node.s+next.s;
				q.push(n); 
			}
		}
		
	}
	ms = 0;
	for(int i = 1; i <= n; i++){
		if(cnt[i] > ms){
			ms = cnt[i];
			mt = i;
		}
	}
}

int main()
{
  // ?????????
  cin >> n;
  int p,q,d;
  for(int i = 0; i < n-1; i++){
  	cin >> p;
  	cin >> q;
  	cin >> d;
  	
  	struct Node node1;
  	node1.t = q;
  	node1.s = d;
  	struct Node node2;
  	node2.t = p;
  	node2.s = d;
  	
  	v[p].push_back(node1);
  	v[q].push_back(node2);
  }
  
  process(1);
  int n1 = mt;
  int s1 = ms;
  process(n1);
  int n2 = mt;
  int s2 = ms;
  
  cout << ((long long)11 + (10+s2))*(s2)/2;
  
  
  return 0;
}
