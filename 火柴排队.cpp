#include <bits/stdc++.h>
using namespace std;

//这里排序就相当于离散化了
 

int n;
struct Node{
	int v;
	int i; 
};
struct Node a[100005];
struct Node b[100005];
int c[100005];
int t[100005];
long long ans = 0;
bool cmp(struct Node x, struct Node y){
	return x.v < y.v;
}

void sort_m(int l, int r){
	
	if(l >= r){
		return;
	}
	
	int mid = (l+r)/2;
	sort_m(l,mid);
	sort_m(mid+1,r);
	
	int i = l;
	int j = mid+1;
	int k = 0;
	
	while(i <= mid && j <= r){
		if(c[i] > c[j]){
			ans=(ans+mid-i+1)%99999997;
			t[l+k] = c[j];
			j++;
		}else{
			t[l+k] = c[i];
			i++;
		}
		k++;
	}
	while(i <= mid){
		t[l+k] = c[i];
		i++;
		k++;
	}
	
	while(j <= r){
		t[l+k] = c[j];
		j++;
		k++;
	}
	
	for(int z = l; z <= r; z++){
		c[z] = t[z];
	}
	
}

int main()
{
  // 请在此输入您的代码
  cin >> n;
  int v;
  for(int i = 1; i <= n; i++){
  	cin >> v;
  	a[i] = {v,i};
  }
  for(int i = 1; i <= n; i++){
  	cin >> v;
  	b[i] = {v,i};
  }
  
  sort(a+1, a+n+1, cmp);
  sort(b+1, b+n+1, cmp);
  
  for(int i = 1; i <= n; i++){
  	c[a[i].i] = b[i].i;
  }
  
  sort_m(1,n);
  cout << ans;
  
  return 0;
}
