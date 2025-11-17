#include <bits/stdc++.h>
using namespace std;

int n,len;
struct Node{
	int l;
	int s;
}nodes[100005];
struct Line{
	long long l;
	long long r;
}lines[100005];

bool cmp(struct Line x, struct Line y){
	return x.r < y.r;
}

bool check(long long t){
	int j = 1;
	for(int i = 1; i <= n; i++){
		if(nodes[i].s <= t){
			long long l = nodes[i].l - (t-nodes[i].s);
			long long r = nodes[i].l + (t-nodes[i].s);
			lines[j].l = l;
			lines[j].r = r;
			j++;
		}
	}
	sort(lines+1,lines+j,cmp);
	long long rs = 0;
	for(int i = 1; i < j; i++){
		if(lines[i].l <= rs+1){
			rs = lines[i].r;
		}
	}
	
	if(rs < len){
		return false;
	}
	return true;
	
}

int main()
{
  // ?????????
  cin >> n;
  cin >> len;
  
  for(int i = 1; i <= n; i++){
  	cin >> nodes[i].l;
  	cin >> nodes[i].s;
  	
  }
  
  long long l = 1;
  long long r = 2000000000;
  
  while(l < r){
  	long long mid = (l+r)/2;
  	if(check(mid)){
  		r = mid;
	}else{
	  	l = mid+1;
	}
  }
  
  cout << l;
  return 0;
}
