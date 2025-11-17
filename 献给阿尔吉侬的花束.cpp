#include <bits/stdc++.h>
using namespace std;

struct Node{
	int x;
	int y;
	char v;
	int s;
};
int pos[4][2] = {{1,0},{-1,0},{0,-1},{0,1}};
int n;
char m[205][205];
int cnt[205][205];
int r,c;
int main()
{
  // 请在此输入您的代码
  cin >> n;
  
  for(int i = 0; i < n; i++){
  	cin >> r;
  	cin >> c;
  	queue<struct Node> q;
  	for(int j = 0; j < r; j++){
	  for(int k = 0; k < c; k++){
	  	cin >> m[j][k];
	  	if(m[j][k] == 'S'){
	  		struct Node node;
	  		node.s = 0;
	  		node.x = j;
	  		node.y = k;
	  		node.v = m[j][k];
	  		q.push(node);
	  		cnt[j][k]=1;
		}
	  }	
	}
	bool flag = false;
	memset(cnt,0,sizeof(cnt));
	while(q.size()){
		struct Node node = q.front();
		q.pop();
		
		if(node.v=='E'){
			cout << node.s << endl;
			flag = true;
			break;
		}
		
		for(int j = 0; j < 4; j++){
			int nx = node.x+pos[j][0];
			int ny = node.y+pos[j][1];
			if(nx >= 0 && nx < r && ny >= 0 && ny < c && m[nx][ny] != '#' && cnt[nx][ny]==0){
				cnt[nx][ny]=1;
				struct Node nnode;
				nnode.s = node.s+1;
		  		nnode.x = nx;
		  		nnode.y = ny;
		  		nnode.v = m[nx][ny];
		  		q.push(nnode);
			}
		}
		
	}
	if(!flag){
		cout << "oop!" << endl;
	}
	
  }
  
  return 0;
}
