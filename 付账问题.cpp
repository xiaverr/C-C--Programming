#include <bits/stdc++.h>
using namespace std;

int  n;
long double s;
int nums[500005]; 
double cnt[500005]; 

int main()
{
  // 请在此输入您的代码
  cin >> n;
  cin >> s;
  
  for(int i = 0; i < n; i++){
  	cin >> nums[i];
  }
  
  sort(nums,nums+n);
  
  int c = n;
  long double t = s;
  long double p = t/c;
  
  for(int i = 0; i < n; i++){
  	if(nums[i] <= p){
  		cnt[i] = nums[i];
		t-=nums[i];	
	}else{
		cnt[i] = p;
		t-=p;
	}
	c--;
	p = t/c;
  }
  long double a = 0;
  for(int i = 0; i < n; i++){
  	a+=pow(cnt[i]-(s/n),2);
  }
  long double ans = sqrt(a/n);
  printf("%.4lf",ans);
  
  return 0;
}
