#include <iostream>
using namespace std;

int row = 0;
int data[101][101];
int res[101][101];
int main()
{
  // 请在此输入您的代码
   
  cin>>row;
  
  for(int i = 1; i <= row; i++){
  	
  	for(int j = 0; j < i;j++){
  		
		  cin>>data[i][j];
		  	
	}
  	
  }
  
  res[1][0] = data[1][0];
  for(int i = 2; i <= row; i++){
  	
  	for(int j = 0; j < i;j++){
  		
		  if(j == 0){
		  	res[i][0] = data[i][0]+res[i-1][0];
		  }else if(j == i-1){
		  	res[i][j] = data[i][j]+res[i-1][i-2];
		  }else{
		  	res[i][j] = data[i][j]+max(res[i-1][j],res[i-1][j-1]);
		  }
		  	
	}
  	
  }
  
  
  cout<<max(res[row][(row-1)/2],res[row][row/2]);
  
  return 0;
}
