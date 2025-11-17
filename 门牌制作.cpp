#include <iostream>
using namespace std;
int main()
{
  // ?????????
  
  int count = 0;
  int i = 0;
  for(; i < 10;i++){
  	if(i == 2){
  		count++;
	  }
  }
  
  for(i; i < 100;i++){
  	if(i%10 == 2){
  		count++;
	  }
	  
	if(((i/10)%10) == 2){
  		count++;
	  }  
  }
  
  for(i; i < 1000;i++){
  	if(i%10 == 2){
  		count++;
	  }
	  
	if(((i/10)%10) == 2){
  		count++;
	  }  
	  
	  if(((i/100)%10) == 2){
  		count++;
	  }  
  }
  
  
  for(i; i < 2021;i++){
  	if(i%10 == 2){
  		count++;
	  }
	  
	if(((i/10)%10) == 2){
  		count++;
	  }  
	  
	  if(((i/100)%10) == 2){
  		count++;
	  }  
	  
	  if(((i/1000)%10) == 2){
  		count++;
	  }  
  }
  cout << count;
  return 0;
}
