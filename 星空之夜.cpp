#include <bits/stdc++.h>
using namespace std;

int w,h;
char m[105][105]; 
int maps[100000000];
char ans[105][105]; 
int v[105][105]; 
int id;
struct Node{
	int x;
	int y;
}nodes[200];
int k;

int pos[8][2]={{1,0},{-1,0},{0,1},{0,-1},{1,1},{1,-1},{-1,1},{-1,-1}};

int ahash(){
	
	double dis = 0;
	
	for(int i = 0; i < k; i++){
		for(int j = i+1; j < k; j++){
			dis+=sqrt(pow(nodes[i].x-nodes[j].x,2)+pow(nodes[i].y-nodes[j].y,2));
		}
	}
	return (int)dis;
}

void process(int x, int y){
	queue<struct Node> q;
	
	struct Node first;
	first.x = x;
	first.y = y;
	q.push(first);
	k =  0;
	nodes[k] = first;
	
	v[x][y]=1;
	while(q.size()){
		struct Node node = q.front();
		q.pop();
		
		nodes[k] = node;
		k++;
		
		for(int i = 0; i < 8; i++){
			int nx = node.x + pos[i][0];
			int ny = node.y + pos[i][1];
			
			if(nx >= 0 && nx < h && ny >= 0 && ny < w && v[nx][ny] == 0 && m[nx][ny] == '1'){
				struct Node nn;
				nn.x = nx;
				nn.y = ny;
				q.push(nn);
				v[nx][ny] = 1;
			}
			
		}
		
	}
	
	int code = ahash();
	char c = '\0';
	if(maps[code] == -1){
		maps[code] = id;
		c = 'a'+ id;
		id++;
	}else{
		c = 'a'+ maps[code];
	}
	
	for(int i = 0; i < k; i++){
		ans[nodes[i].x][nodes[i].y] = c; 
	}
	
	
}

int main()
{
  // 请在此输入您的代码
  
  cin >> w >> h;
  
  for(int i = 0; i < 100000; i++){
  	maps[i]=-1;
  }
  
  for(int i = 0; i < h; i++){
  	for(int j = 0; j < w; j++){
  		cin >> m[i][j];
	}
  }
  
  for(int i = 0; i < h; i++){
  	for(int j = 0; j < w; j++){
  		if(m[i][j] == '1' && v[i][j] == 0){
  			process(i,j);
		}
		
		if(m[i][j] == '0'){
			ans[i][j] = '0';
		}
	}
  }
  
  for(int i = 0; i < h; i++){
  	for(int j = 0; j < w; j++){
  		cout << ans[i][j];
	}
	cout << endl;
  }
  
  
  return 0;
}
