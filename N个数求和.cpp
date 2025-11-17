#include <bits/stdc++.h>
using namespace std;

long long n,fz,fm;

int main()
{
	cin >> n;
	int a,b;
	scanf("%d/%d",&a,&b);
	fz = a;
	fm = b;
	for(int i = 0; i < n-1; i++){
		scanf("%d/%d",&a,&b);
		a*=fm;
		fm*=b;
		fz*=b;
		fz+=a;
	}
	
	
	int c = a/b;
	int d = __gcd(fz,fm);
	fz/=d;
	fm/=d;
	
	if(c == 0){
		printf("%d/%d",fz,fm);
	}else{
		printf("%d %d/%d",c,fz,fm);
	}

	
	
	return 0;
}
