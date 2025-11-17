#include <bits/stdc++.h>
using namespace std;

int m,s,c;

int ids[205];
int dis[205];
int k;

bool cmp(int x, int y){
	return x < y;
}

bool cmp1(int x, int y){
	return x > y;
}

int main()
{
  // 请在此输入您的代码
  cin >> m >> s >> c;
  
  for(int i = 0; i < c; i++){
  	cin >> ids[i];
  }
  
  sort(ids,ids+c,cmp);
  
  int cur = ids[0];
  for(int i = 1; i < c; i++){
  	if(cur+1 != ids[i]){
  		dis[k] = ids[i] - cur - 1;
		k++;	
	}
	cur = ids[i];
  }
  
  sort(dis,dis+k,cmp);
  int ans = c;
  for(int i = 0; i < (k+1)-m; i++){
  	ans+=dis[i];
  }
  cout << ans;
  return 0;
}
