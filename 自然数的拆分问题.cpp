#include <bits/stdc++.h>
using namespace std;

int n;
int nums[10];

void process(int index, int have, int last){
	
	if(have <= 0){
		for(int i = 0; i < index-1; i++){
			cout << nums[i] << "+";
		}
		cout << nums[index-1] << endl;
		return;
	}
	
	for(int  i = last; i <= have && i!=n; i++){
		nums[index] = i;
		process(index+1,have-i,i);
	}
	
	
}

int main()
{
  // 请在此输入您的代码
  
  cin >> n;
  process(0,n,1);
  
  
  
  return 0;
}
