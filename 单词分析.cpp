#include <iostream>
using namespace std;
int main()
{
  // 请在此输入您的代码
  
  string word;
  
  cin>> word;
  
  int counts[26] = {0};
  
  int length =  word.length();
  
  for (int i =0; i < length; i++){
  	counts[word[i] - 'a']++;
  }
  
  int max = counts[0];
  int index = 0;
  for (int i =1; i < 26; i++){
  	if (counts[i] > max){
  		index = i;
  		max = counts[i];
	  }
  }
  
  cout<<(char)('a'+index) << endl;
  
  cout<<max << endl;
  
  return 0;
}
