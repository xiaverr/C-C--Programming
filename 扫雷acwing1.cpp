#include <bits/stdc++.h>
using namespace std;

int n,m;

struct Node{
	int x;
	int y;
	int r;
}nodes[50005];

double dis(int x, int y, int tx, int ty){
	return sqrt(pow(x-tx,2)+pow(y-ty,2));
}

static int s[15000][15000];
long long ans;
static int v[15000][15000];
void process(int x, int y){
	ans++;
	for(int j = x-s[x][y]; j <= x+s[x][y]; j++){
  		for(int z = y-s[x][y]; z <= y+s[x][y]; z++){
  			if(j >= 0 && j < 50005 && z >= 0 && z < 50005 && v[j][z] == 0 && s[j][z] != 0 && dis(x,y,j,z) <s[x][y]+1e-8){
  				v[j][z] = 1;
//  				cout << x << " " << y << " " << s[x][y] << "->" << j << " " << z << endl; 
  				process(j,z);	
			}
		}	
	}
}

int main()
{
  // 请在此输入您的代码
  cin >> n >> m;
  int x,y,r;
  for(int i = 0; i < n; i++){
  	cin >> x >> y >> r;
  	s[x][y] = r;
  }
  
  for(int i = 0; i < m; i++){
  	cin >> nodes[i].x >> nodes[i].y >> nodes[i].r;
  }
  
  for(int i = 0; i < m; i++){
  	
  	for(int j = nodes[i].x-nodes[i].r; j <= nodes[i].x+nodes[i].r; j++){
  		for(int z = nodes[i].y-nodes[i].r; z <= nodes[i].y+nodes[i].r; z++){
  			if(j >= 0  && z >= 0 && v[j][z] == 0 && s[j][z] != 0 && dis(nodes[i].x,nodes[i].y,j,z) < nodes[i].r+1e-8){
  				v[j][z] = 1;
//  				cout << nodes[i].x << " " << nodes[i].y << " " << nodes[i].r << "->" << j << " " << z << endl; 
  				process(j,z);	
			}
		}	
	}
  	
  }
  cout << ans;
  return 0;
}
