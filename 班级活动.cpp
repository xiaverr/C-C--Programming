#include <bits/stdc++.h>
using namespace std;

int n;
int cnt[100005];



int main()
{
  // 请在此输入您的代码
  cin >> n;
  
  int num;
  
  for(int i = 0; i < n; i++){
  	cin >> num;
  	cnt[num]++;
  }
  int total = 0;
  int t = 0;
  for(int i = 0; i <= 100000; i++){
  	if(cnt[i] >= 2){
  		t+=cnt[i]-2;
	}else{
		total+=cnt[i];
	}
  }
  
  int ans = t;
  
  if(t < total){
  	ans+=(total-t)/2;
  }
  
  
  cout << ans;
  return 0;
}
