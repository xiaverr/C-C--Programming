#include <bits/stdc++.h>
using namespace std;

int n;
long long temp[5005][2000];
int k[5005];

void process(int step){
	if(step < 0){
		return;
	}
	
	if(k[step-1]==0){
		process(step-1);
	}
	
	if(k[step-2]==0){
		process(step-2);
	}
	
	int i = 0;
	int j = 0;
	int z = 0;
	while(i < k[step-1] && j < k[step-2]){
		temp[step][z] = temp[step-1][i] + temp[step-2][j];
		i++;
		j++;
		z++;
	}
	
	while(i < k[step-1]){
		temp[step][z] = temp[step-1][i];
		i++;
		z++;
	}
	
	while(j < k[step-2]){
		temp[step][z] = temp[step-2][j];
		j++;
		z++;
	}
	
	for(int i = 0; i < z; i++){
		temp[step][i+1] += temp[step][i]/10;
		temp[step][i] = temp[step][i]%10;
	}
	if(temp[step][z] == 0){
		k[step]=z;
	}else{
		k[step]=z+1;
	}
	return;	
	
} 

int main()
{
  cin >> n;
  
  temp[1][0]=1;
  temp[0][0]=1;
  k[1]=1;
  k[0]=1;
  
  process(n);
  
  for(int i = k[n]-1; i >= 0; i--){
  	printf("%ld", temp[n][i]);
  }
  
  return 0;
}
