#include <bits/stdc++.h>
using namespace std;

int n,m;

int p[1005][1005];
int v[1005][1005];
int pos[4][2]={{1,0},{-1,0},{0,1},{0,-1}};
int a[1005][1005];
struct Node {
	int x;
	int y;
};

int process(int x, int y){
	queue<struct Node> q;
	queue<struct Node> h;
	struct Node s;

	int ans = 0;
	s.x = x;
	s.y = y;
	q.push(s);
	ans++;
	v[x][y]=1;
	
	while(q.size()){
		
		struct Node c = q.front();
		q.pop();
		h.push(c);
		for(int i = 0; i < 4; i++){
			int nx = c.x+pos[i][0];
			int ny = c.y+pos[i][1];
			if(nx >= 0 && nx < n && ny >= 0 && ny < n && v[nx][ny] == 0 && p[nx][ny] != p[c.x][c.y]){
				ans++;
				struct Node n;
				n.x = nx;
				n.y = ny;
				v[nx][ny]=1;
				q.push(n);
			}
		}
		
	}

	while(h.size()){
		struct Node c = h.front();
		h.pop();
		a[c.x][c.y] = ans;
	}

	return ans;
	
} 

int main()
{
  // 请在此输入您的代码
  cin >> n;
  cin >> m;
  string line;
  for(int i = 0; i < n; i++){
  	cin >> line;
  	
  	for(int j = 0; j < n; j++){
  		p[i][j] = line[j]-'0';	
	}
  }
  int x,y;
  for(int i = 1; i <= m; i++){
  	cin >> x;
  	cin >> y;
  	if(a[x-1][y-1]!= 0){
  		cout << a[x-1][y-1] << endl;	
	}else{
		cout << process(x-1,y-1) << endl;
	}
    
  }
  
  
  return 0;
}
