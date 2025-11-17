#include <bits/stdc++.h>
using namespace std;

int n;
int k,j;
struct Node {
	string name;
	int code;
	int rank;
} nodes[105];

struct Node sames[105];

int v[105];

bool cmp(struct Node x, struct Node y){
	if(x.code == y.code){
		return x.rank < y.rank;
	}
	return x.code < y.code;
}

int main()
{
  // ?????????
  cin >> n;
  string s,name;
  for(int i = 1; i <= n; i++){
  	cin >> name;
  	cin >> s;
  	if(s == "UP"){
  		nodes[k].code = 2;
  		nodes[k].rank= i;
  		nodes[k].name = name;
		k++;
	}else if(s == "DOWN"){
		nodes[k].code = 1;
		nodes[k].rank= i;
		nodes[k].name = name;
		k++;
	}else if(s == "SAME"){
		sames[j].code = 1;
		sames[j].name = name;
		v[i]=1;
		j++;
	}
  }
  
  sort(nodes,nodes+k,cmp);
  int z=0,a=0;
  for(int i = 1; i <= n; i++){
  	if(v[i] == 0){
  		cout << nodes[a].name << endl;
		a++;	
	}else {
		cout << sames[z].name << endl;
		z++;
	}
  }
  
  return 0;
}
