#include <bits/stdc++.h>
using namespace std;

int n,m,p;

int parent[5005];
int num[5005];

int findP(int a){
	
	int par = parent[a];
	int i = 0;
	int temp[5005];
	while(par != a){
		temp[i] = par;
		i++;
		a = par;
		par = parent[par];
	}
	
	for(int j = 0; j < i; j++){
		parent[temp[j]] = par;
	}
	return par;
	
}

void unio(int a, int b){
	
	int p1 = findP(a);
	int p2 = findP(b);
	
	if(p1 != p2){
		int size1 = num[p1];
		int size2 = num[p2];
		
		if(size1 > size2){
			parent[p1] = p2;
			num[p2]+=size1;
			num[p1]=-1;
		}else{
			parent[p2] = p1;
			num[p1]+=size2;
			num[p2]=-1;
		}
	} 
	
}

bool isSame(int a, int b){
	return findP(a) == findP(b);
}

int main()
{
  // 请在此输入您的代码
  
  cin >> n;
  cin >> m;
  cin >> p;
  
  for(int i = 1; i <= n; i++){
  	parent[i]=i;
  	num[i]=1;
  }
  int x,y;
  for(int i = 0; i < m; i++){
  	cin >> x;
  	cin >> y;
  	unio(x,y);
  }
  
  for(int i = 0; i < p; i++){
  	cin >> x;
  	cin >> y;
  	if(isSame(x,y)){
  		cout << "Yes" << endl;	
	}else{
		cout << "No" << endl;	
	}
  }
  
  return 0;
}
