#include <bits/stdc++.h>
using namespace std;

string a;
int b;
int nums[5005];
int main()
{
  // ?????????
  
  cin >> a;
  cin >> b;
  int n = a.size();
  for(int i = 0; i < n; i++){
  	
  	nums[i] = a[i]-'0';
  	
  }
  
  long long temp=0;
  int flag = false;
  for(int i = 0; i < n; i++){
  	
  	temp = temp*10 + nums[i];
  	
  	int res = temp/b;
  	temp = temp%b;
  	
  	if(flag){
  		cout << res;	
	}else{
		if(res != 0){
			cout << res;	
			flag = true;
		}
	}
  	
  }
  
  if(!flag){
  	cout << 0;
  }
  
  
  return 0;
}
