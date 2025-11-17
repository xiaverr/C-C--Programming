	#include <bits/stdc++.h>
	using namespace std;
	
	int n,m;
	int a[100005];
	int c[100005];
	
	int lowbit(int x)
	{
	    return x&(-x);
	}
	int main()
	{
	  // ?????????
	  cin >> n;
	  cin >> m;
	  for(int i = 1; i <= n; i++){
	  	cin >> a[i];
	  }
	  
	  for(int i = 1; i <= n; i++){
	  	for(int j = (i-lowbit(i)+1); j <= i; j++){
		  c[i]+=a[j];	
		}
	  }
	  int k,b,d;
	  for(int i = 1; i <= m; i++){
	  	cin >> k;
	  	cin >> b;
	  	cin >> d;
	  	if(k == 0){
	  		long long res1 = 0;
	  		long long res2 = 0;
		  	for(int j = b-1; j > 0; j-=lowbit(j)){
			  	res1 += c[j];
			}
			for(int j = d; j > 0; j-=lowbit(j)){
			  	res2 += c[j];
			}
			cout << res2-res1 << endl;
		}else{
			for(int j = b; j <= n; j+=lowbit(j)){
			  	c[j]+=d;
			}
		}
	  }
	  return 0;
	}
