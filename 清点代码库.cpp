#include <bits/stdc++.h>
using namespace std;

int n,m;

map<vector<int>, int> maps;

struct Node{
	int c;
	vector<int> v;
}nodes[10005]; 

bool cmp(struct Node x,struct Node y){
	if(x.c == y.c){
		for(int i = 0; i < m; i++){
			if(x.v[i] != y.v[i]){
				return x.v[i] < y.v[i];
			}
		}
	}
	
	return x.c > y.c;
    
}


int main()
{
  // 请在此输入您的代码
  cin >> n >> m;
  getchar();
  string line;
  for(int i = 0; i < n; i++){
  	vector<int> v;
  	int num;
  	for(int i = 0; i < m; i++){
  		cin >> num;
  		v.push_back(num);
	}

  	maps[v]=maps[v]+1;
  	
  }
  int k = 0;
  map<vector<int>,int>::iterator it;
  for(it = maps.begin(); it != maps.end(); it++){
  	nodes[k].c = it->second;
  	nodes[k].v = it->first;
  	k++;
  }
  
  sort(nodes,nodes+k,cmp);
  
  printf("%d\n",k);
  for(int i = 0; i < k; i++){
  	cout << nodes[i].c << " ";
  	for(int j = 0; j < m-1; j++){
  		cout << nodes[i].v[j] << " ";
	}
	cout << nodes[i].v[m-1] << endl;

  }
  
  return 0;
}
