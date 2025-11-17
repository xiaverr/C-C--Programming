#include <bits/stdc++.h>
using namespace std;

int t;
int n;

int nums[300000];
int v[300000];
int total = 0;

void process(int j,int a, int b, int c){
	if(j > 3){
		
		int number = abs(pow(a,c)-pow(b,c));
		int ans = 0;
		bool flag = false;
		while(number){
			if(number&1 ){
				if(flag){
					ans++;
					flag = false;
				}
				
			}else{
				flag = true;
			}
			number >>= 1;
		}
		total+=ans;
		return;
	}
	
	for(int i = 1; i <= n; i++){
		if(v[i] == 0){
			v[i] = 1;
			if(j==1){
				process(j+1, nums[i],0,0);
			}else if(j == 2){
				process(j+1, a,nums[i],0);
			}else{
				process(j+1,a,b,nums[i]);
			}
			v[i]=0;
		}
	}
	
}

int main()
{
  // ?????????
  cin >> t;
  for(int i = 0; i < t; i++){
  	cin >> n;
  	nums[1] = 1;
  	for(int j = 2; j <= n; j++){
  		nums[j] = nums[j-1]+2;	
	}
	process(1,0,0,0);
	int x = 1;
	int q = n*(n-1)*(n-2);
	for(int j = 1; j <= 998244351; j++){
		x = (x*q)%998244353;
	}
  	cout << (total * x)%998244353;
  	
  }
  return 0;
}
