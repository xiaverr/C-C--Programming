#include <iostream>
using namespace std;
int main()
{
  // ?????????
  int scores[100000];
  
  int num;
  
  cin >> num;
  
  for(int i = 0; i < num;i++){
  	cin >> scores[i];
  }
  
  int sum = scores[0];
  int min = scores[0];
  int maxScore = scores[0];
  
  for(int i = 1; i < num;i++){
  	sum += scores[i];
  	
  	if(scores[i] > maxScore){
  		maxScore = scores[i]; 
	}
	if(scores[i] < min){
  		min = scores[i];
	}
  }
  
  
  printf("%d\n%d\n%.2f",maxScore,min,((double)sum)/num);
  
  
  return 0;
}
