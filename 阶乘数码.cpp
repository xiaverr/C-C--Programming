	#include <bits/stdc++.h>
	using namespace std;
	
	int c;
	
	int num1[10000];
	int num2[10000];
	int cnt[10000];
	
	int l1=1,l2=1,l3=1;
	
	void process(int t){
		
		memset(cnt,0,sizeof(cnt));
		memset(num2,0,sizeof(num2));
		l2=1;
		l3=1;
		
		while(t){
			
			num2[l2] = t%10;
			l2++;
			t/=10;
		}
		
		
		for(int i = 1; i <= l1; i++){
			
			for(int j = 1; j < l2; j++){
				
				cnt[i+j-1] += num1[i]*num2[j];
				
			}
			
		}
		
		
		int end = l1+l2-2;
		
		for(int i = 1; i <= end; i++){
		
			cnt[i+1] += cnt[i]/10;
			cnt[i] = cnt[i]%10;
			
		}
		
		if(cnt[end+1] > 0){
			end++;
		}
		
		
		l1 = end;
		memcpy(num1,cnt,sizeof(cnt));
		
	}
	
	int main()
	{
	  // ?????????
	  
	  cin >> c;
	  
	  int n;
	  int a;
	  num1[1] = 1;
	  for(int i = 0; i < c; i++){
	  	cin >> n;
	  	cin >> a;
	  	
	  	for(int j = n; j >0; j--){
	  		process(j);	
		}
		
		int ans = 0;
		for(int j = 1; j <= l1; j++){
			if(num1[j] == a){
				ans++;
			}
		}
	  	cout << ans << endl;
	  	l1=1;
	  	memset(num1,0,sizeof(num1));
	  	num1[1] = 1;
	  }
	  
	  
	  
	  return 0;
	}
