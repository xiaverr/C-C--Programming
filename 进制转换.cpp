#include <bits/stdc++.h>
using namespace std;

int res[100];
int R;
int n;

int main()
{
  // 请在此输入您的代码
  cin >> n;
  cin >> R;

  int temp = n;
  
  int shang;
  int yushu;
  int index = 0;
  while(n!=0){
  	
  	shang = n/R;
  	yushu = n%R;
  	if(yushu < 0){
  		yushu = yushu-R;
		shang++;	
	}
	
	n = shang;
	res[index] = yushu;
	index++;
  }
  
  cout << temp << "=";
  
  for(int i = index-1;i >=0 ;i--){
  	if(res[i] >= 10){
  		cout << (char)(res[i]-10 + 'A');	
  		
	}else {
		cout << res[i];	
	}
  	
  	
  }
  
  cout << "(base"<< R  <<")";
  
  
  return 0;
}
