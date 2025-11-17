#include <bits/stdc++.h>
using namespace std;

struct Node{
	int c;
	int d;
	int t;
}nodes[9000000];

bool cmp(struct Node x, struct Node y){
	if(x.t == y.t && x.c == y.c){
		return x.d < y.d;
	}else if(x.t == y.t){
		return x.c < y.c;
	}else{
		return x.t < y.t;
	}
}

int n;

int main()
{
  // ?????????
  cin >> n;
  
  int i = 0;
  for(int c = 0; c <= sqrt(n); c++){
  	for(int d = c; d <= sqrt(n); d++){
  		int t = (c*c)+(d*d);
		nodes[i].c = c;
		nodes[i].d = d;
		nodes[i].t = t;	
		i++;
	}
  }
  
  sort(nodes,nodes+i,cmp);
  
  for(int a = 0; a <= sqrt(n); a++){
  	for(int b = a; b <= sqrt(n); b++){
  		int t = n - ((a*a)+(b*b));
		int L = 0;
		int R = i-1;
		while(L < R){
			int mid = (L+R)/2;
			if(nodes[mid].t >= t){
				R=mid;
			}else{
				L=mid+1;
			}
		}
		if(nodes[L].t == t){
			cout << a << " " << b << " " << nodes[L].c << " " << nodes[L].d;
			return 0;
		}					
	}
  }


  return 0;
}
