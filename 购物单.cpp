#include <iostream>
#include <cmath>
using namespace std;
int main()
{
  // ÇëÔÚ´ËÊäÈëÄúµÄ´úÂë
  
  string name;
  string count;
  double money;
  
  double sum = 0; 
  for(int i = 0; i < 50; i++) {
  	cin >> name;
  	cin>>money;
  	cin>> count;
  	if(count=="88ÕÛ"){
  		sum+=money*0.88;
	}else if(count=="65ÕÛ"){
	  	sum+=money*0.65;
	}else if(count=="9ÕÛ"){
	  	sum+=money*0.9;
	}else if(count=="°ë¼Û"){
	  	sum+=money*0.5;
	}else if(count=="58ÕÛ"){
	  	sum+=money*0.58;
	}else if(count=="8ÕÛ"){
	  	sum+=money*0.8;
	}else if(count=="95ÕÛ"){
	  	sum+=money*0.95;
	}else if(count=="7ÕÛ"){
	  	sum+=money*0.7;
	}else if(count=="78ÕÛ"){
	  	sum+=money*0.78;
	}else if(count=="68ÕÛ"){
	  	sum+=money*0.68;
	}else if(count=="75ÕÛ"){
	  	sum+=money*0.75;
	}else {
		cout<<"asdf";
	}
  }
  
  double sum1 = sum/100;
  double sum2 = ceil(sum1);
  sum = sum2*100;
  
  cout<<sum;
  
  return 0;
}
