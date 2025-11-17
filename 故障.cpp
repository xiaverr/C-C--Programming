#include <bits/stdc++.h>
using namespace std;

int n,m,k;
double p[45];
double px[45][25];
int e[25];
double dp[25];
struct Node{
	int v;
	double p;
}nodes[45];

bool cmp(struct Node x, struct Node y){
	return x.p > y.p;
}

int main(){
	cin >> n >> m;
	int a;
	for(int i = 1; i <= n; i++){
		cin >> a;
		p[i] = (double)a/100;
	} 
	for(int i = 1; i <= n; i++){
		for(int j = 1; j <= m; j++){
			cin >> a;
			px[i][j] = (double)a/100;
		}
	} 
	
	cin >> k;
	for(int i = 1; i <= k; i++){
		cin >> e[i];
	}
	
	for(int i = 1; i <= m; i++){
		double cp = 0;
		for(int j = 1; j <= n; j++){
			cp += p[j]*px[j][i];
		}
		dp[i] = cp;
	}
	
	for(int i = 1; i <= n; i++){
		double cp = p[i];
		for(int j = 1; j <= k; j++){
			cp*=px[i][e[j]];
		}
		double ap = 1;
		for(int j = 1; j <= k; j++){
			ap*=dp[e[j]];
		}
		nodes[i].v = i;
		nodes[i].p = cp/ap;
	}
	sort(nodes+1,nodes+n+1,cmp);
	for(int i = 1; i <= n; i++){
		cout << nodes[i].v << " " << nodes[i].p*100 << endl;
	}
	return 0;
}
