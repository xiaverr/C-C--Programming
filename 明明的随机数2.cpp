#include <bits/stdc++.h>
using namespace std;

int n;
int nums[1005]; 

int main()
{
  // ?????????
  cin >> n;
  int number;
  while(n--){
  	cin >> number;
  	nums[number] = 1;
  }
  int total = 0;
  for(int i = 0; i <= 1000; i++){
  	if(nums[i] == 1){
  		total++;	
	}
  }
  cout << total << endl;
  for(int i = 0; i <= 1000; i++){
  	if(nums[i] == 1){
  		cout << i << " ";	
	}
  }
  
  
  return 0;
}
