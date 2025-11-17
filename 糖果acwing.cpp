#include <bits/stdc++.h>
using namespace std;

int n,m,k;

int cnt[25];

vector<int> s[105];
vector<int> t[25];


int b;

int ans = -1;
bool flag = true;


void process(int sum){
	if(!flag && sum >= ans){
		return;
	}
	bool isR = true;
	int c = 0;
	for(int i = 1; i <= m; i++){
		if(cnt[i] == 0){
			isR = false;
			c++;
		}
	}

	
	if(isR){
		if(flag){
			ans = sum;
			flag = false;
		}else{
			ans = min(ans,sum);
		}
		return;
	}
	
	
	int i = 1;
	while(i <= m && cnt[i]!=0){
		i++;
	}
	
	for(int j = 0; j < t[i].size(); j++){
		int ok = t[i][j];
		b++;
		for(int z = 0; z < s[ok].size(); z++){
			cnt[s[ok][z]]+=1;
		}
		
		process(sum+1);
		
		for(int z = 0; z < s[ok].size(); z++){
			cnt[s[ok][z]]-=1;
		}
		b--;
	}
}


int main()
{
  // 请在此输入您的代码
  cin >> n >> m >> k;
  int a;
  for(int i = 1; i <= n; i++){
  	for(int j = 0; j < k; j++){
  		cin >> a;
		s[i].push_back(a);
		t[a].push_back(i);  
			
	}
  }
  
  for(int i = 1; i <= m; i++){
  	if(t[i].size() == 0){
  		cout << -1;
  		return 0;
	}
  }
  process(0);
  
  cout << ans;
  
  
  return 0;
}
