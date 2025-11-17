#include <bits/stdc++.h>
using namespace std;

char m[5][5]; 

string res = "12345678x";

map<string,int> maps;

struct Node{
	string step;
	char m[5][5];
	string line;
	int x;
	int y;
};

int p[4][2]={{1,0},{-1,0},{0,1},{0,-1}};
char pp[4]={'d','u','r','l'};
int main()
{
  // 请在此输入您的代码
  struct Node n;
  n.step="";
  n.line="";
  
  for(int i = 0; i < 3; i++){
  	for(int j = 0; j < 3; j++){
  		cin >> m[i][j];
  		n.line+=m[i][j];
  		if(m[i][j]=='x'){
  			n.x = i;
  			n.y = j;
		}
	}
  }
  maps[n.line] = 1;
  memcpy(n.m,m,sizeof(m));
  queue<struct Node> q;
  q.push(n);
  
  while(q.size()){
  	
  	struct Node node = q.front();
  	q.pop();
  	
	if(node.line == res ){
		cout << node.step;
		return 0;
	}
	
	for(int i = 0; i < 4; i++){
		int nx = node.x + p[i][0];
		int ny = node.y + p[i][1];
		if(!(nx >= 0 && nx < 3 && ny >= 0 && ny < 3)){
			continue;
		}
		struct Node nn;
		memcpy(nn.m, node.m, sizeof(nn.m));
		char t = nn.m[nx][ny];
		nn.m[nx][ny] = nn.m[node.x][node.y];
		nn.m[node.x][node.y] = t;
		nn.line="";
		for(int j = 0; j < 3; j++){
		  	for(int k = 0; k < 3; k++){
		  		nn.line+=nn.m[j][k];
			}
		}
		if(maps.find(nn.line) != maps.end()){
			continue;
		}
		nn.x = nx;
		nn.y = ny;
		nn.step = node.step+pp[i];
		q.push(nn);
		maps[nn.line] = 1;
	}
  }
  
  cout << "unsolvable";
  return 0;
}
