#include <iostream>
using namespace std;
int main()
{
  // 请在此输入您的代码
  
  int n;
  cin >> n;
  int temp = n; 
  while(n >= 3){
  	temp++;
  	n-=2;
  }
  
  cout << temp;
  
  return 0;
}
