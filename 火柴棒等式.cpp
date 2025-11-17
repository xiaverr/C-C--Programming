#include <bits/stdc++.h>
using namespace std;

int nums[10]={6,2,5,5,4,5,6,3,7,6};
int n;
int main()
{
  // ?????????
  
  cin >> n;
  n-=4;
  long long res = 0;
  for(int i = 0; i < 2000; i++){
  	
  	for(int j = 0; j < 2000; j++){
  		
  		int r = i+j;
  		int x = i;
  		int y = j;
  		int count = 0;
  		
  		int wei = 10;
  		
  		count+=nums[x%10];
  		x/=wei;
  		while(x){
  			count+=nums[x%10];
  			x/=wei;
		}
		
		count+=nums[y%10];
		y/=wei;
  		while(y){
  			count+=nums[y%10];
  			y/=wei;
		}
		
	

		count+=nums[r%10];
		r/=wei;
  		while(r){
  			count+=nums[r%10];
  			r/=wei;
		}
  		
  		if(count == n){
  			
  			res++;	
		}
  			
	}
  	
  }
  
  cout << res;
  
  return 0;
}
