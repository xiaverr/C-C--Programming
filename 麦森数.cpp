#include <bits/stdc++.h>
using namespace std;

int wei[1010]={0,1};
int p;

int c=1;
int x[1010]={0,2};
int v[1010]; 

int main()
{
  // ?????????
  cin >> p;
  cout << int(p*log10(2)+1) << endl;
  
  while(p){
  	
  	if(p&1){
  		
  		memset(v,0,sizeof(v));
  		for(int i = 1; i <= 500; i++){
  			
  			for(int j = 1; j <= 500; j++){
  				
  				v[i+j-1] += wei[i]*x[j];
  					
			}
  				
		}
		
		for(int i = 1; i <= 500; i++){
			
			if(v[i] >= 10){
				v[i+1] = v[i+1] + (v[i]/10);
				v[i] = v[i]%10;
			}
			
		}
		
		memcpy(wei,v,sizeof(wei));
  		
	}
  
  	memset(v,0,sizeof(v));
  		for(int i = 1; i <= 500; i++){
  			
  			for(int j = 1; j <= 500; j++){
  				
  				v[i+j-1] += x[i]*x[j];
  					
			}
  				
		}
		
		for(int i = 1; i <= 500; i++){
			
			if(v[i] >= 10){
				v[i+1] = v[i+1] + (v[i]/10);
				v[i] = v[i]%10;
			}
			
		}
		
	memcpy(x,v,sizeof(x));	
  
  	p>>=1;
  }
  
  wei[1]--;

  
  
  for(int j = 499; j >= 0; j--){
  	cout << wei[j+1];
  	if(j % 50 == 0){
  		cout << endl;	
	}
  }
  
  return 0;
}
