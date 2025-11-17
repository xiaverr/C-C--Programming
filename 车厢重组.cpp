#include <bits/stdc++.h>
using namespace std;

int n;
int a[10005];

int main()
{
  // ?????????
  cin >> n;
  for(int i = 1; i <= n; i++){
  	cin >> a[i];
  }
  
  long long res=0;
  	
  	
  
  for(int i = 1; i <= n; i++){
  	for(int j = 1; j <= n-i; j++){
  		if(a[j] > a[j+1]){
  			int t = a[j];
			a[j] = a[j+1];
			a[j+1] = t;
			res++; 	
		}
	  }
  }
  
  cout << res;
  
  
  return 0;
}
