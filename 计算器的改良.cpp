#include <bits/stdc++.h>
using namespace std;

string input;

int x = 0;
int y = 0;
  
char fuhao = '\0';
int s = -1;
int i = 0;
int flag = 0;
int a = 0;
char weizhi;

int process(int s, int e){
	int res = 0;
	for(int j = s; j < e; j++){
		
		res += (input[j]-'0') * pow(10,e-j-1);
		
	}
	return res;
	
}

//left
void left(){
	
	int xiang = process(s,i);
	if(fuhao == '-'){
	  	if(a){
	  		x-=xiang;
		}else {
			y+=xiang;
		}
	  		
	}else if(fuhao == '+'){
		if(a){
	  		x+=xiang;
		}else {
			y-=xiang;
		}
	}else {
		if(a){
	  		x+=xiang;
		}else {
			y-=xiang;
		}
	}
	
	
	a = 0;
	fuhao = '\0';
	s=-1;
}

void right(){
	
	int xiang = process(s,i);
	if(fuhao == '-'){
	  	if(a){
	  		x+=xiang;
		}else {
			y -=xiang;
		}
	  		
	}else if(fuhao == '+'){
		if(a){
	  		x-=xiang;
		}else {
			y+=xiang;
		}
	}else {
		if(a){
	  		x-=xiang;
		}else {
			y+=xiang;
		}
	}
	a = 0;
	fuhao = '\0';
	s=-1;
}



int main()
{
  // ?????????
  
  cin >> input;
  
  
  for(; i < input.size(); i++){
  	
  	if(input[i] == '+'){
	  	if(s != -1){
			if(flag){
	  			right();
			}else {
				left();	
			}
		}
		fuhao = '+';
	  
	}else if(input[i] == '-'){
		if(s != -1){
			if(flag){
	  			right();
			}else {
				left();	
			}
		}
		fuhao = '-';
	
	}else if(input[i] >= '0' && input[i] <= '9'){
		
		if(s == -1){
			s = i;
		}
		
	}else if(input[i] >= 'a' && input[i] <= 'z'){
		a = 1;
		weizhi = input[i];
		if(s != -1){
			if(flag){
	  			right();
			}else {
				left();	
			}
		}else {
			if(flag){
	  			if(fuhao == '-'){
					x++;
				}else {
					x--;
				}
			}else {
				if(fuhao == '-'){
					x--;
				}else {
					x++;
				}
			}
			a = 0;
			fuhao = '\0';
			s=-1;
			
		}
	}else if(input[i] == '='){
		if(s != -1){
			if(flag){
	  			right();
			}else {
				left();	
			}
		}
		flag =1;
	}
  	
  }
  if(s != -1){
			if(flag){
	  			right();
			}else {
				left();	
			}
		}
		

	if(y==0){
		printf("%c=%.3lf\n",weizhi,0.0);
	}else {
		printf("%c=%.3lf\n",weizhi,y*1.0/x);
	}
  
//  cout << weizhi << "=" << y/x;
  
  return 0;
}
