#include <bits/stdc++.h>
using namespace std;
long long n,m;
int a[200005];
int b[200005];

bool check(int t){
	long long cur = m;
	for(int i = 0; i < n; i++){
		int last = t-a[i];
		if(last > b[i] || cur < last){
			return false;
		}
		if(last > 0){
			cur-=last;
		}
		
	}
	return true;
}

int main(){
	cin >> n >> m;
	for(int i = 0; i < n; i++){
		cin >> a[i];
	}
	for(int i = 0; i < n; i++){
		cin >> b[i];
	}
	
	int l = 0;
	int r = 1e9;
	
	while(l < r){
		int mid = (l+r+1)/2;
		
		if(check(mid)){
			l = mid;
		}else{
			r = mid-1;
		}
		
	}
	
	cout << l;
}
