#include <iostream>
using namespace std;
int main()
{
  // ?????????
  
  string input;
  
  cin >> input;
  int fen = 0;
  for(int j = 0; j < input.size();j++){
	int right = 0;
	
	int left = 0;
	
	while(right+1+j < input.size() && input[right+1+j] != input[j]){
		right++;
	}
	
	while(j-left-1 >= 0 && input[j-left-1] != input[j]){
		left++;
	}
	
	fen+=left+right+(right*left)+1;
	
  }
  
  
  cout << fen;
  return 0;
}
