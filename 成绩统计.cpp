#include <iostream>
#include <cmath>
using namespace std;
int main()
{
  // 请在此输入您的代码
  
  int count = 0;
  cin >> count; 
  int input = 0;
  int jige = 0;
  int youxie = 0;
  for(int i = 0; i < count; i++){
  	cin>>input;
  	if(input >= 60 && input < 85){
  		jige++;
	}else if(input >= 85){
		jige++;
		youxie++;  	
	}
  }
  
  cout << round((jige/((double)count))*100) << "%" << endl;
  cout << round((youxie/((double)count))*100) << "%" << endl;
  return 0;
}
