#include <bits/stdc++.h>
using namespace std;

int n;
int a[100005],b[100005],c[100005];

bool cmp(int x, int y){
	return x < y;
}
int main()
{
  // ?????????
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
  
  long long ans = 0L;
  long long j = 0;
  long long k = 0;
  for(long long i = 0; i < n; i++){
  	for(; j < n; j++){
  		if(a[j] >= b[i]){
  			break;
		}	
	}
	for(; k < n; k++){
  		if(c[k] > b[i]){
  			break;
		}	
	}

	ans+=j*(n-k);
  }
  cout << ans;
  return 0;
}
