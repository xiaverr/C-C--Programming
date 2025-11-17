#include <bits/stdc++.h>
using namespace std;

int n,k;
int nums[5000005];

void swap(int a, int b){
	int t = nums[b];
	nums[b] = nums[a];
	nums[a] = t;
}

void process(int l, int r){
	
	int s = l;
	int e = r;
	int mid = nums[s];
	
	while(s < e){
		
		while(s < e &&  nums[e] >= mid){
			e--;
		}
		
		if(s < e){
			swap(s,e);
			s++;
		}
		
		while(s < e && nums[s] < mid){
			s++;
		}
		
		if(s < e){
			swap(s,e);
			e--;
		}
	}
	
	if(k == s){
		cout << nums[k];
		return;
	}else if(k < s){
		process(l,s-1);
	}else{
		process(s+1,r);
	}
	
	
}

int main()
{
  cin >> n >> k;
  for(int i = 0; i < n; i++){
  	scanf("%d",&c[i]);
  }
  
  process(0,n-1);
  return 0;
}
