#include <bits/stdc++.h>
using namespace std;

const int N=100001;
int a[N],dp[N];
//dp[i]??????????i??i??????? 
int n,ans=0;

int main()
{
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	for(int i=1;i<=n;i++)
	{
		if(a[i]>dp[ans])
		{
			ans++;
			dp[ans]=a[i];
		} 
		else 
		{
			//???? 
		
			if(a)
		}
	} 
	cout<<n-ans<<endl;
	return 0;
}
