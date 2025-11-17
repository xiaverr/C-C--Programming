#include <bits/stdc++.h>
using namespace std;

string a;
int b,p;

int ix,iy=1,iz;
int x[5000000];
int y[5000000];
int z[5000000];

int main()
{
  // ?????????
  
  cin >> a;
  cin >> b;
  cin >> p;
  int bt = b;
  int j = 0;
  for(int i = a.size()-1; i >=0; i--){
  	
  	x[j] = a[i]-'0';
  	j++;
  	
  }
  ix = a.size();
  y[0]=1;
  
  while(b){
  	
  	if(b&1){
  		for(int i = 0;i < ix; i++){
  		for(int j = 0; j < iy; j++){
  			z[i+j]+=x[i]*y[j];
		}
	}
	
	iz = (ix+iy-1);
	
	for(int i = 0; i < iz-1; i++){
		
		z[i+1] += z[i]/10;
		z[i] = z[i]%10;
		
	}
	
	if(z[iz-1] >= 10){
		z[iz] += z[iz-1]/10;
		z[iz-1] = z[iz-1]%10;
		iz++;
	}
	
	memcpy(y,z,sizeof(z));
	iy = iz;	
	}
  	
  	b=b>>1;
  	memset(z,0,sizeof(z));
  	for(int i = 0;i < ix; i++){
  		for(int j = 0; j < ix; j++){
  			z[i+j]+=x[i]*x[j];
		}
	}
	
	iz = (ix+ix-1);
	
	for(int i = 0; i < iz-1; i++){
		
		z[i+1] += z[i]/10;
		z[i] = z[i]%10;
		
	}
	
	
	if(z[iz-1] >= 10){
		z[iz] += z[iz-1]/10;
		z[iz-1] = z[iz-1]%10;
		iz++;
	}
	
  	memcpy(x,z,sizeof(z));
  	memset(z,0,sizeof(z));
  	ix = iz;
  } 
  
  cout << a;
  printf("^%d mod %d=",bt,p);
  
  if(iy == 1){
  	cout << y[iy-1]%p;
  	return 0;
  }
  int m=(y[iy-1]*10 + y[iy-2])%p;
  for(int i = iy-3; i >=0; i--){
  	m = (m*10+y[i])%p;
  }
  cout << m;
  
  return 0;
}
