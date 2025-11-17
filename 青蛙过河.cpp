#include <iostream>
using namespace std;

int postion[100005];
int sum[100005]; 
int count;
int x;


bool valid(int index, int step){
	
	
	if(postion[index] == 0 && postion[index+step] == 0){	
		return true;	
	}
	
	if(sum[index+step]-sum[index]>=2*x){
		return true;
	}else {
		return false;
	}
	
}

int main()
{
  
  cin >> count;
  cin >> x;
  postion[0] = 0;
  for(int i = 1; i < count; i++){
  	cin >>postion[i];
  }
  
  
  for(int i = 1; i < count; i++){
  	sum[i] = postion[i] + sum[i-1];
  }
  
  postion[count] = 0;
  
  for(int j = 1; j <= count; j++){
  	
  	int flag = 1;
  	
  	for(int i = 0; i < count -j;i++){
  	
		if(!valid(i,j)){
			
			flag = 0;
			
			break;
			
		}  	
  	
  	}
  	
  	if(flag){
  		
  		cout << j;
		return 0;	
	}
  	
  }
  
  return 0;
}
