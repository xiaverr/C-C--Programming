#include <bits/stdc++.h>
using namespace std;

int n;
int nums[1000005];
int d[1000005];

int main()
{
  // ?????????
  cin >> n;
  
  for(int i = 1; i <= n; i++){
  	cin >> nums[i];
  	d[i] = nums[i]-nums[i-1];
  }
  
  long long x = 0;
  long long y = 0;
  for(int i = 2; i <= n; i++ ){
  	if(d[i] < 0){
  		y+=abs(d[i]);	
	}else if(d[i] > 0){
		x+=d[i];
	}
  }
  
  cout << max(x,y) << endl;
  cout << abs(x-y)+1;
  
  return 0;
}
