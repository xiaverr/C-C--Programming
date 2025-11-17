#include <iostream>
using namespace std;

long long a[1414220];
long long total[1414220]; 

long long find(long long i){
	
	int l = 0;
	int r = 1414220;
	int mid;
	while(l < r){
		
		mid = (l+r+1)/2;
		if(a[mid] > i){
			
			r = mid-1;
			
		}else{
			
			l = mid;
			
		}
		
		
	}
	
	return l;
}

int main()
{
  // ?????????

 
  for(long long i = 1; i <= 1414214; i++){
  	
  	a[i] = ((i+1)*i)/2;
  	
  }
  
  for(int i = 1; i <= 1414214; i++){
  	
  	total[i] = total[i-1] + a[i];	
  	
  }
  
  long long T,l,r;
  cin >> T;
  
  
  for(int i = 0; i < T; i++){
  	
  	cin >> l;
  	cin >> r;
  	l-=1;
  	long long j1 = find(l);
  	long long j2 = find(r);
  	
  	
  	
  	long long t1 = total[j1] + a[l-a[j1]];
  	long long t2 = total[j2] + a[r-a[j2]];
  	cout << t2-t1 << endl;
  	
  }
  
  return 0;
}



