#include <bits/stdc++.h>
using namespace std;

int n,m;

struct Node{
	int id;
	int score;
} nodes[5005];

struct Node res[5005];

bool cmp(struct Node x, struct Node y){
	if(x.score == y.score){
		return x.id < y.id;
	}
	
	return x.score > y.score;
}

int main()
{
  // 请在此输入您的代码
  cin >> n;
  cin >> m;
  
  for(int i = 0; i < n; i++){
  	cin >> nodes[i].id;
  	cin >> nodes[i].score;
  }
  
  sort(nodes,nodes+n,cmp);
  
  int num = m*1.5;
  
  int minScore = nodes[num-1].score;
  
  int i = 0;
  while(nodes[i].score >= minScore){
  	i++;
  }
  
  cout << minScore << " " << i << endl;
  
  for(int j = 0; j < i; j++){
  	cout << nodes[j].id << " "<<nodes[j].score << endl;
  }
  
  return 0;
}
