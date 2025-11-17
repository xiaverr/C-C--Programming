#include <bits/stdc++.h>
using namespace std;

int n;
int tr[32005]; 
int ans[15005]; 
int lowbit(int x){
	return x & -x;
}
int query(int t){
	int res = 0;
	for(int i = t; i > 0; i -=lowbit(i)){
		res+=tr[i];
	}
	return res;
}
bool add(int a, int b){
	for(int i = a; i <= 32001; i +=lowbit(i)){
		tr[i]+=b;
	}
}
int main()
{
  // 请在此输入您的代码
  cin >> n;
  int x,y;
  for(int i = 0; i < n; i++){
  	cin >> x;
  	cin >> y;
  	x++;
  	int rate = query(x);
  	ans[rate]++;
  	add(x,1);
  }
  for(int i = 0; i < n; i++){
  	cout << ans[i] << endl;
  }
  return 0;
}
