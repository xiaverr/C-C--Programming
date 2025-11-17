#include <bits/stdc++.h>
using namespace std;

int nums[200000];
int total;
int n;

int res[200000];
int temp[200000];
int a[200000];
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

int main()
{
  cin >> n;
  res[0] = 1;
  len1 = 1;
  int i = 2;
  while(total <= n){
  	total+=i;
  	nums[i]=i;
  	i++;
  }
  
  int d = total-n;
  
  if(d == 1){
  	nums[2] = 0;
  	nums[i-1]=0;
  	nums[i] = i;
  	i++;
  }else{
  	nums[d] = 0;
  }
  
  for(int j = 2; j < i; j++){
  	if(nums[j] == 0){
  		continue;
	}
	cout << j << " ";
	memset(a,0,sizeof(a));
	len2 = 0;
	int k = j;
	while(k){
		a[len2] = k%10;
		k/=10;
		len2++;
	}
	m();
  }
  
  cout << endl;
  for(int j = len1-1; j >= 0; j--){
  	cout << res[j];
  }
  return 0;
}

