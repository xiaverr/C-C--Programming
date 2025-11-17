#include <bits/stdc++.h>
using namespace std;

int n;
int a[100005];
int b[100005];
int c[100005];

int main()
{
  // 请在此输入您的代码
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
  
  sort(a,a+n);
  sort(b,b+n);
  sort(c,c+n);
  long long ans = 0;
  int j=0,k=0;
  for(int i = 0; i < n; i++){
  	while(j < n && a[j] < b[i]){
  		j++;
	}
	while(k < n && c[k] <= b[i]){
  		k++;
	}
	ans+=(long long)j*(n-k);
  }
  cout << ans;
  return 0;
}
