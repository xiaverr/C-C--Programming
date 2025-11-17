#include <iostream>
using namespace std;
int main()
{
  // ?????????
  
  long long a,b,n;
  cin >> a;
  cin >> b;
  cin >> n;
  
  long long week = (a*5)+(b*2);
  
  long long last = n%week;
  long long count = n/week;
  long long total = 0;
  if(last == 0){
  	cout << (count*7);
  	return 0;
  }
  
  for(long long i = 1; i <= 5; i++){
  	total += a;
  	if(total >= last){
  		cout << (count*7) + i;
  		return 0;
	}
  	
  }
  for(int i = 1; i <= 2; i++){
  	total += b;
  	if(total >= last){
  		cout << (count*7) + i + 5;
  		return 0;
	}
  	
  }
  
  
  return 0;
}
