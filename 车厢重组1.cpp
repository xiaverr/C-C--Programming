#include <bits/stdc++.h>
using namespace std;

int n;
int t[10005];

int temp[10005];

int ans;

void process(int l, int r){
	if(l >= r){
		return;
	}
	
	int mid = (l+r)/2;
	
	process(l,mid);
	process(mid+1,r);
	
	int i = l;
	int j = mid + 1;
	int k = l;
	while(i <= mid && j <= r){
		if(t[j] < t[i]){
			temp[k] = t[j];
			ans+=mid-i+1;
			j++;
			
		}else{
			temp[k] = t[i];
			i++;
		}
		k++;
	} 
	
	while(i <= mid){
		temp[k] = t[i];
		i++;
		k++;
	}
	
	while(j <= r){
		temp[k] = t[j];
		j++;
		k++;
	}
	
	for(int z = l; z < k; z++){
		t[z] = temp[z];
	}
}

int main()
{
  cin >> n;
  for(int i = 0; i < n; i++){
  	cin >> t[i];
  }
  process(0,n-1);
  cout << ans;
  
  
  return 0;
}
