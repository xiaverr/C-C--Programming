#include <bits/stdc++.h>
using namespace std;

int n,m;

int nums[100005];


int main()
{
  // ?????????
  
  cin >> n;
  cin >> m;
  
  int total = 0;
  for(int i = 0; i < n; i++){
  	
  	cin >> nums[i];
  	total += nums[i];
  	
  }
  
  int l = 0;
  int r = total;
  int mid = 0;
  while(l <= r){
  	mid = l + (r-l)/2;
  	
  	int index = 0;
  	int t = 0;
  	bool flag = false;
  	int sign = 0;
  	bool isS = true;
  	int c = 0;
  	int a= 0;
  	while(index < n){
  		
  		if(isS){
  			t = 0;
  			t += nums[index];
  			if(t > mid){
  				isS = true;
  				c++;
				if(c > m){
					
					break;
				}		
			}else if(t < mid){
				index++;
				isS = false;
				a++;
			}else {
				isS = true;
  				c++;
  				flag = true;
				if(c > m){
					break;
				}
			}
		}else {
			t += nums[index];
			if(a == 1){
				if(t > mid){
					isS = true;
	  				c++;
					if(c > m){
						break;
					}		
				}else if(t < mid){
					index++;
					a++;
				}else {
					isS = true;
	  				c++;
	  				flag = true;
					if(c > m){
						break;
					}
				}
			}else {
				if(t > mid && !((nums[index] > nums[index-1] && nums[index-1] > nums[index-2])||(nums[index] < nums[index-1] && nums[index-1] < nums[index-2]))){
	  				isS = true;
					c++;
					if(c > m){
						break;
					}		
				}else if(t < mid){
					index++;
					a++;
				}else {
					isS = true;
	  				c++;
	  				flag = true;
					if(c > m){
						break;
					}
				}
			}
			
		}
  		
	}
	
	isS = true;
	if(c <= m && flag){
		r = mid - 1;
	}else{
		l = mid + 1;
	}
  	
  	
  }
  
  cout << r;
  
  
  
  return 0;
}
