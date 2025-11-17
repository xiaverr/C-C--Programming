#include <iostream>
#include<algorithm>
using namespace std;

bool o0(int x, int y){
	return x > y;
}

bool o1(int x, int y){
	return x < y;
}

int main()
{
  // ?????????
  
  int n,m;
  
  cin >> n;
  cin >> m;
  
  int nums[100001];
  for(int i = 1; i <= n; i++){
  	
  	nums[i] = i;
  	
  }
  
  
  for(int i = 0; i < m; i++){
  	
  	int opt;
  	
  	cin >> opt;
  	
  	int index;
  	cin >> index;
  	
  	if(opt == 0){
  		sort(nums+1,nums+index+1,o0);
	}else {
		sort(nums+index,nums+n+1,o1);
	}
  	
  }
  
  for(int i = 1; i <= n; i++){
  	
  	cout << nums[i] << " ";
  }
  
  
  
  return 0;
}
