#include <bits/stdc++.h>
using namespace std;

int n,m;
string num;
int ans[1000];
int j;
int main()
{
  scanf("%d", &n);
  cin >> num;
  scanf("%d", &m);
  
  int t = 0;
  int k = 1;
  for(int i = num.length()-1; i >= 0; i--){
  	int a = 0;
  	if(num[i] >= '0' && num[i] <= '9'){
  		a = num[i]-'0';	
	}else{
		a = 10+num[i]-'A';
	}
	t+=a*k;
	k*=n;
  }
  
  while(t){
  	int a = t%m;
  	ans[j] = a;
  	j++;
  	t/=m;
  }
  
  for(int i = j-1; i >= 0; i--){
  	
  	if(ans[i] >= 10){
  		printf("%c",ans[i]-10+'A');
	}else{
		printf("%d",ans[i]);
	}
  	
  }
  
  return 0;
}

