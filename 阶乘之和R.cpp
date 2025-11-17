#include <bits/stdc++.h>
using namespace std;
int n;

int res[100];
int a[100];
int b[100];
int temp[100];

int len1,len2,len3;

void add(){
	
	int i = 0;
	
	while(i<len1 && i<len2){
		res[i]+=a[i];
		i++;
	}
	while(i<len1){
		res[i] = res[i];
		i++;
	}
	while(i<len2){
		res[i] += a[i];
		i++;
	}
	
	for(int j = 0; j < i; j++){
		res[j+1] += res[j]/10;
		res[j] = res[j]%10;
	}
	
	if(res[i] == 0){
		len1 = i;
	}else{
		len1 = i+1;
	}
}

void m(){
	memset(temp,0,sizeof(temp));
	
	for(int i = 0; i < len2; i++){
		for(int j = 0; j < len3; j++){
			temp[i+j] += a[i]*b[j];
		}
	}
	
	
	
	for(int i = 0; i <= len2+len3-2; i++){
		temp[i+1] += temp[i]/10;
		temp[i] = temp[i]%10;
	}
	
	int end = len2+len3-1;
	
	while(temp[end]==0&& end > 0){
		end--;
	}
	
	memcpy(a,temp,sizeof(temp));
	len2 = end+1;
}

int main()
{
  cin >> n;
  a[0]=1;
  len2=1;
  for(int i = 1; i <= n; i++){
  	int t = i;
  	len3 = 0;
  	memset(b,0,sizeof(b));
  	while(t){
  		b[len3]=t%10;
		t=t/10;	
		len3++;
	}
	m();
	add();
  }
  for(int i = len1-1; i >= 0; i--){
  	cout << res[i];
  }
  return 0;
}
