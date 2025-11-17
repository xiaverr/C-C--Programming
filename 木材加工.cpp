#include <bits/stdc++.h>
using namespace std;

long long n,k;
long long h[100005];

int main()
{
  // 请在此输入您的代码
  
  cin >> n;
  cin >> k;
  
  int maxV = 0;
  for(int i = 0; i < n; i++){
  	
  	cin >> h[i];
  	
  	
  }
  
  long long l = 1;
  int r = 100000001;
  long long mid = 0;
  long long total = 0;
  while(l <= r){
  	
  	mid = (l+r)/2;
  	total = 0;
  
  	for(int i = 0; i < n && mid != 0; i++){
  		total += h[i]/mid; 
	}
	
	if(total >= k){
		l = mid + 1;
		
	}else {
		r = mid - 1;
	}
  }
  
  cout << l-1;
  
  return 0;
}
