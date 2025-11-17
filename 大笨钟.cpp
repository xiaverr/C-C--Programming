#include <bits/stdc++.h>
using namespace std;

int h,m;

int main()
{
  // 请在此输入您的代码
  scanf("%d:%d",&h,&m);
  int aa = h*100+m;
  if(0<=aa&& aa<=1200){
  	printf("Only %02d:%02d.  Too early to Dang.",h,m);
  	return 0;
  }
  
  h-=12;
  
  if(m!= 0){
  	for(int i = 0; i < h+1; i++){
  		cout << "Dang";
	}
  }else{
  	for(int i = 0; i < h; i++){
  		cout << "Dang";
	}
  }
  
  
  return 0;
}
