#include <bits/stdc++.h>
using namespace std;

int n;

struct Node{
	int v;
	int time;
	int curTime;
	int in;
	int out;
	int next[105]; 
} nodes[10005];


int main()
{
  // 请在此输入您的代码
  
  cin >> n;
  
  int id,pre,time;
  
  for(int i = 1; i <= n; i++){
  	cin >> id;
  	nodes[i].v = id;
  	cin >> time;
  
  	nodes[i].time = time;
  	cin >> pre;
  	while(pre){
  		nodes[pre].next[nodes[pre].out] = id;
		nodes[pre].out++;
		nodes[id].in++;	
		cin >> pre;
	}
  }
  
  queue<struct Node *> q;
  for(int i = 1; i <= n; i++){
  	if(nodes[i].in == 0){
  		nodes[i].curTime = nodes[i].time;
  		q.push(&nodes[i]);	
  		
	}
  }
  
  while(q.size()){
  	
  	struct Node* node = q.front();
  	q.pop();
  	
  	for(int i = 0; i < node->out; i++){
  		
  		nodes[node->next[i]].in--;
  		nodes[node->next[i]].curTime = max(nodes[node->next[i]].curTime, node->curTime+nodes[node->next[i]].time);
  		if(nodes[node->next[i]].in == 0){
  			q.push(&nodes[node->next[i]]);
		}
  		
	}	
  }
  int ans = 0;
  for(int i = 1; i <= n; i++){
  	ans = max(ans,nodes[i].curTime);
  }
  
  cout << ans;
  return 0;
}
