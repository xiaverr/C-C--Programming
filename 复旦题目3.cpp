#include <bits/stdc++.h>
using namespace std;

int n;

int nums[10005];
int total[10005];

int maxNumber = -1;
int s,e;
 
int main()
{

  while(true){
  	
  	cin >> n;
  	if(n == 0){
  		return 0;
	}
	s = 1;
	e = n;
	for(int i = 1; i <= n; i++){
		cin >> nums[i];
	}
	
	for(int i = 1; i <= n; i++){
		total[i]=nums[i]+total[i-1];
	}
	
	for(int i = 1; i <= n; i++){
		for(int j = i; j <= n; j++){
			int sum = total[j]-total[i-1];
			if(sum > maxNumber){
				maxNumber = sum;
				s = i;
				e = j;
			}
		}
	}
	if(maxNumber < 0){
		printf("%d %d %d", 0, nums[1], nums[n]);
	}else{
		printf("%d %d %d", maxNumber, nums[s], nums[e]);
	}
  	
  } 
	 

  return 0;
}
