#include <bits/stdc++.h>
using namespace std;

int l,n,k;

int road[100005];

int main()
{
  // ?????????
  cin >> l;
  cin >> n;
  cin >> k;
  
  for(int i = 0; i < n; i++){
  	cin >> road[i];
  }
  
  int left = 0;
  int r = l;
  int mid = 0;
  while(left <= r){
  	mid = left + (r-left)/2;
  	
	int last = road[0];
	int c = 0;
	int index = 1;
	while(index < n){
		if(road[index] - last > mid){
	  		last = last + mid;
			c++;
			if(c > k){
				break;
			}
		}else {
			
			last = road[index];
			index ++;
		}	
	}
	
	if(c <= k){
		r = mid - 1;

	}else {
		left = mid + 1;
	}
  	
  	
  }
  
  cout << r+1;
  
  return 0;
}
