#include <bits/stdc++.h>
using namespace std;

int n;
long long cnt[100005];

int main()
{
  // ?????????
  cin >> n;
  int i = 0;
  int j = 1;
  int d = 1;
  while(true){
  	int t;
  	for(int k = 0; k < j; k++){
  		cin >> t;	
		cnt[d] += t;
		i++;
		if(i >= n){
			break;
		}
	}
	
	j*=2;
	d++;
	if(i >= n){
		break;
	}
  }
  int m = INT_MIN;
  int ans = 0;
  for(int k = 1; k < d; k++){
  	if(cnt[k] > m){
  		m = cnt[k];
  		ans = k;
	  }
  }

  cout << ans;
  return 0;
}
