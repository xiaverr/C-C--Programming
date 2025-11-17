#include <bits/stdc++.h>
using namespace std;

int n;
int cnt[100];
set<int> m[100];
int k;

int main()
{
	
	cin >> n;
	int num;
	for(int i = 1; i <= n; i++){
		cin >> cnt[i];
		for(int j = 0; j < cnt[i]; j++){
			cin >> num;
			m[i].insert(num);
		}
	}
	
	cin >> k;
	int a,b;
	for(int i = 0; i < k; i++){
		cin >> a >> b;

		set<int> s;
		set<int> s1;
		
		set_intersection(m[a].begin(),m[a].end(),m[b].begin(),m[b].end(),inserter(s1, s1.begin()));
		int nc = s1.size();
		int nt = m[a].size()+m[b].size()-nc;
		double res = (double)nc/nt*100;
		printf("%.2f%%\n",res);
	}
	
	return 0;
}
