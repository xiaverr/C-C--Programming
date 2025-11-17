#include <bits/stdc++.h>
using namespace std;

long long res = 0;

int n,m;

int b[35][35];
int a[35][35];

long long process(int index, int ci){
	if(ci == m){
		if(index == 0){
			return 1;
		}else {
			return 0;
		}
	}
	
	if(a[index][ci]){
		return b[index][ci];
	}
	
	long long t = 0;
	t+=process((index+1)%n,ci+1);
	t+=process((index-1+n)%n,ci+1);
	a[index][ci] == 1;
	b[index][ci] = t;
	return t;
}

int main()
{
  // ?????????
  cin >> n;
  cin >> m;
  
  cout << process(0,0);
  return 0;
}
