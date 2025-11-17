#include <bits/stdc++.h>
using namespace std;

long long t;
long long b,n,a;

int main()
{
  // ?????????
  cin >> t;
  for(int i = 0; i < t; i++){
  	cin >> a;
  	cin >> b;
  	cin >> n;

	
  	if(n%(__gcd(a,b)) == 0){
  		cout << "Yes" << endl;
	}else{
		cout << "No" << endl;
	}
  	
  }
  return 0;
}
