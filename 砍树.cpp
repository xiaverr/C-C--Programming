#include <bits/stdc++.h>
using namespace std;

long long n,m;
long long h[1000005];

int main()
{
  // ?????????
  cin >> n;
  cin >> m;
  
  long long maxH = 0;
//  long long minH = 1000000005;
  for(int i = 0; i < n; i++){
  	cin >> h[i];
//  	minH = min(minH, h[i]);
  	maxH = max(maxH,h[i]);
  }
  
  long long l = 0;
  long long r = maxH;
  long long mid = 0;
  long long total = 0;
  while(l <= r){
  	mid = l + (r-l)/2;
  	total = 0;
  	for(int i = 0; i < n; i++){
		total += max(0,(int)(h[i]-mid));
	}
	
	if(total >= m){
		l = mid+1;
		
	}else if(total < m){
		r = mid -1;
		
	}
  	
  }
  
  cout << l-1; 
  
  return 0;
}
