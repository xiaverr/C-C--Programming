#include <bits/stdc++.h>

using namespace std;

int a[100001];
int b[100001];
int c[100001];
long long cnt[100001];

bool cmp(int x,int y){
	
	return x < y;
}

int main()
{
  // ?????????
  
  int n;
  cin >> n;
  
  for(int i = 0; i < n; i++){
  	
  	cin >> a[i];
  	
  }
  
  for(int i = 0; i < n; i++){
  	
  	cin >> b[i];
  	
  }
  
  for(int i = 0; i < n; i++){
  	
  	cin >> c[i];
  	
  }
  
  sort(a,a+n,cmp);
  sort(b,b+n,cmp);
  sort(c,c+n,cmp);
  
//  i表示b的下标 
  int j = 0;
  for(int i = 0; i < n; i++){
  	
  	//如果停止循环，说明此时a[j] 大于b 
  	while(a[j] < b[i] && j < n){
  		j++;
	}
	
	cnt[i] = j;
  	
  }
  
  
  for(int i = 1; i < n; i++){
  	
  	cnt[i] = cnt[i] + cnt[i-1];
  	
  }
  j = 0;
  
  long long res = 0;
  for(int i = 0; i < n; i++){
  	
  	while(b[j] < c[i] && j < n){
  		j++;
	}
	
	res += cnt[j-1];
	
  	
  }
  
  cout << res;
  
  return 0;
}
