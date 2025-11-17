#include <bits/stdc++.h>
using namespace std;

int n,t,r;

int res[200000];
int a[200000];
int temp[200000];
int len1,len2;

void m(){
	memset(temp,0,sizeof(temp));
	for(int i = 0; i < len1; i++){
		for(int j = 0; j < len2; j++){
			temp[i+j] += res[i] * a[j];
		}
	}
	
	for(int i = 0; i <= len2+len1-2; i++){
		temp[i+1]+=temp[i]/10;
		temp[i]%=10;
	}
	
	int end = len2+len1-1;
	
	while(temp[end] == 0 && end > 0){
		end--;
	}
	
	memcpy(res,temp,sizeof(temp));
	len1=end+1;
}

void find(){
	int ans = 0;;
	for(int i = 0; i < len1; i++){
		if(res[i] == r){
			ans++;
		}
	}
	
	cout << ans << endl;
}

int main()
{
  cin >> t;
  
  while(t--){
  	cin >> n >> r;
  	memset(res,0,sizeof(res));
  	
  	res[0]=1;
  	len1 = 1;
  	
  	for(int i = 1; i <= n; i++){
		  int b = i;
		  memset(a,0,sizeof(a));
		  len2=0;
		  while(b){
		  	a[len2] = b%10;
		  	b/=10;
		  	len2++;
		  }
		  m();
	}
  	find();
  }
  
  return 0;
}

