#include <bits/stdc++.h>
using namespace std;

int s[5];
int sumV[5];
int c[4][25];

int res[5]={200000000,200000000,200000000,200000000,200000000};
int result[5];
void process(int index,int total,int i){
	if(index >= s[i]){
		if(abs(total-(sumV[i]-total))<res[i]){
			result[i] = max(total,sumV[i]-total);
			res[i] = abs(total-(sumV[i]-total));
		}
		return;
	}
	
	process(index+1,total,i);
	process(index+1,total+c[i][index],i);
}

int main()
{
  
  for(int i = 0; i < 4; i++){
	cin >> s[i];
  }
  
  for(int i = 0; i < 4; i++){
  	int total=0;
	for(int j = 0; j < s[i];j++){
		cin >> c[i][j];
		total+=c[i][j];
	}
	sumV[i] = total;
  }
  
  
  for(int i = 0; i < 4; i++){
  	process(0,0,i);
  }
  
  int s = 0;
  for(int i = 0; i < 4; i++){
  	s+=result[i];
  	
  }
  
  cout << s;
  
  return 0;
}
