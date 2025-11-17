#include <bits/stdc++.h>
using namespace std;

long long d,n,m;
long long stone[50005];


bool check(long long minDis){
	
	int j = 0;
	int c= m;
	int i = 0;
	

	
	while(stone[j] < minDis){
		c--;
		j++;
		if(c < 0){
			return false;
		}
	}
	i = j+1;
	
	for(; i < n; i++){
		
		if(stone[i]-stone[j] < minDis){
			c--;
		}else{
			j = i;
		}
		
	}
	
	
	if(d - stone[j] < minDis){
		c--;
	}
	
	if(c < 0){
		return false;
	}else{
		return true;
	}
	
}

int main()
{
  // 请在此输入您的代码
  
  cin >> d;
  cin >> n;
  cin >> m;
  
  	if(n==0){
  		cout << d;
  		return 0;
	  }
  
  for(int i = 0; i < n; i++){
  	cin >> stone[i];
  }
  
  long long l = 0;
  long long r = d;
  
  while(l <= r){
  	
  	long long mid = l + (r-l)/2;
  	
  	if(check(mid)){
  		l = mid+1;
	}else{
	  	r = mid -1;
	}
  	
  }
  
  cout << l-1;
  
  
  return 0;
}
