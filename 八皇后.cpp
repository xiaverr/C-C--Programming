#include <bits/stdc++.h>
using namespace std;

int n;

int nums[15];
int res;
int t[8][2] = {{-1,-1},{-1,1}};

int cnt[15];
bool check(int index, int wei){
	if(cnt[wei]){
		return false;
	}
	for(int i = 0; i < 2; i++){
		int x = index;
		int y = wei;
		while(x > 0 && x <= n && y > 0 && y <= n){
			
			if(nums[x] == y){
			
				return false;
			}
			x += t[i][0];
			y += t[i][1];
		}
		
	}
	
	return true;
}

void process(int index){
	if(index > n){
		if(res < 3){
			for(int i = 1; i < index-1; i++){
				cout << nums[i] << " ";
			}
			cout << nums[index-1] << endl;
		}
		
		res ++;
		return;
	}
	
	for(int i = 1; i <= n; i++){
		
		if(check(index,i)){
			nums[index] = i;
			cnt[i] = 1;
			process(index+1);
			nums[index] = 0;
			cnt[i] = 0;
		}
		
	}
	
}

int main()
{
  // 请在此输入您的代码'
  
  cin >> n;
  
  process(1);
  
  cout << res;
  
  return 0;
}
