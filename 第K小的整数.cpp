#include <bits/stdc++.h>
using namespace std;

int n, k;
int c[5000005];
int v[5000005];
int res;
void process(int l, int r){
	
	
	int tl = l;
	int tr = r;
	
	int s = c[l];
	while(l < r){
		
		while(c[r] > s && l < r){
			r--;
		}
		if(l < r){
			int t = c[l];
			c[l] = c[r];
			c[r] = t;
			l++;	
		}
		
		while(c[l] <= s && l < r){
			l++;
		}
		if(l < r ){
			int t = c[l];
			c[l] = c[r];
			c[r] = t;
			r--;	
		}
		
	}
	
	
	if(l > k){
		process(tl,l-1);
	}else if(l < k){
		process(l+1,tr);
	}else if(l == k){
		printf("%d",c[l]);
	}
}


int main()
{
  // 请在此输入您的代码
  
  cin >> n;
  cin >> k;
  int i = 0;
  int j = 0;
  int num = 0;
  k--;
  while(i < n){
  	scanf("%d",&num);
  	if(v[num] == 0){
  		v[num] = 1;
  		c[j] = num;
  		j++;
	}
	i++;
  } 
  if(k >= j || k < 0){
  	cout << "NO RESULT";
  	return 0;
  }
  process(0,j-1);
  return 0;
}
