#include <bits/stdc++.h>
using namespace std;

int n;
int nums[105];
int f;
int main()
{
  cin >> n;
  for(int i = n; i >= 0; i--){
  	cin >> nums[i];
  }
  
  for(int i = n; i >= 0; i--){
  	if(nums[i] == 0){
  		continue;	
	}
	
	if(nums[i] < 0 ){
		cout << "-";
		if(f == 0){
			f = 1;
		}
	}else if(f == 1){
		cout << "+";
	}else{
		f = 1;
	}
	
	if(abs(nums[i]) != 1 || i == 0){
		cout << abs(nums[i]);
	}
	
	if(i == 0){
		continue;
	}
	
	cout<< "x^" << i;
  }
  
  return 0;
}
