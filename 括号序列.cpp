#include <iostream>
#include <cmath>
using namespace std;
int main()
{
  // 请在此输入您的代码
  
  string input;
  
  cin >> input;
  
  int cnt[2]={0};
  
  int dp[5001][5001]={0};
//  i表示遍历到第几个数字
//j表示此时左括号比右括号多了几个
//如果右括号比左括号多就要立刻处理,所以不存在负数的情况.

	dp[1][1] = 1;
	for(int i = 2; i <= input.size();i++){
		
		for(int j = 1; j <= i;j++){
			 
		}
		
	} 
  
  
  
  return 0;
}
