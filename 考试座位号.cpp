#include <bits/stdc++.h>
using namespace std;

struct Node{
	string id;
	int s;
	int k;
}nodes[10005];

int n,m;

int main()
{
	cin >> n;
	string id;
	int s,k;
	for(int i = 0; i < n; i++){
		cin >> id;
		cin >> s;
		cin >> k;
		nodes[s].id = id;
		nodes[s].k = k;
		nodes[s].s = s;
	}
	
	cin >> m;
	for(int i = 0; i < m; i++){
		cin >> s;
		cout << nodes[s].id << " " << nodes[s].k << endl;
	}
	
	return 0;
}
