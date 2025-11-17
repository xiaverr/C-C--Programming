#include <iostream>
using namespace std;
int main()
{
  // ?????????
  
  string input;
  
  cin >> input;
  
  long long res = 0;
  
//  ababc
//  012345
  
  int cnt[26] = {0};
  for(int j = 0; j < input.size();j++){
  	
  	long long right = input.size() - j-1;
  	long long left = j - cnt[input[j]-'a'];
  	res += (right*left) + right + left + 1;
  	
	cnt[input[j]-'a'] = j+1;
  	
  }
  
  
  cout << res;

  return 0;
}
