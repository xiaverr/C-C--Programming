#include <bits/stdc++.h>
using namespace std;


int n,q;

int num[50005];
int arr[200005];
int arr1[200005];

void bulid(int L,int R,int t){
	
	if(L==R){
		arr[t] = num[L];
		return;
	}
	
	int mid = (L+R)/2;
	bulid(L,mid,t*2);
	bulid(mid+1,R,t*2+1);
	
	arr[t] = max(arr[t*2],arr[t*2+1]);
	
}

void bulid1(int L,int R,int t){
	
	if(L==R){
		arr1[t] = num[L];
		return;
	}
	
	int mid = (L+R)/2;
	bulid1(L,mid,t*2);
	bulid1(mid+1,R,t*2+1);
	
	arr1[t] = min(arr1[t*2],arr1[t*2+1]);
	
}

int query(int L, int R,int l,int r,int t){
	
	if(L <= l && R >= r){
		return arr[t];
	}
	int mid = (l+r)/2;
	int r1 = 0,r2 = 0;
	if(L <= mid){
		r1 = query(L,R,l,mid,t*2);
	}
	if(R > mid){
		r2 = query(L,R,mid+1,r,t*2+1);
	}
	
	
	return max(r1,r2);
	
}

int query1(int L, int R,int l,int r,int t){
	
	if(L <= l && R >= r){
		return arr1[t];
	}
	int mid = (l+r)/2;
	int r1 = 20000000,r2 = 20000000;
	if(L <= mid){
		r1 = query1(L,R,l,mid,t*2);
	}
	if(R > mid){
		r2 = query1(L,R,mid+1,r,t*2+1);
	}
	return min(r1,r2);
	
}

int main()
{
  // ?????????
  cin >> n;
  cin >> q;
  
  for(int i = 1; i <= n; i++){
  	cin >> num[i];
  }
  
  
  bulid(1,n,1);
  bulid1(1,n,1);
  
  int l;
  int r;
  for(int i = 1; i <= q; i++){
  	cin >> l;
  	cin >> r;
  	int m = query(l,r,1,n,1);
  	int mi = query1(l,r,1,n,1);
  	cout << m-mi << endl;
  }
 
  
  return 0;
}
