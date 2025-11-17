#include <bits/stdc++.h>
using namespace std;

int n,k;

int res;

void process(int index, int sum,int last){
	if(index == k+1){
		if(sum == n){
			res++;
		}
		return;
	}
	
	for(int i = last; i <= n-sum; i++){
		
		process(index+1,sum+i,i);
	}
	
}

int main()
{
  // 请在此输入您的代码
  
  
  cin >> n;
  cin >> k;
  
  process(1,0,1);
  
  cout << res;
 
  return 0;
}
