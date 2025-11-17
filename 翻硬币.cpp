#include <bits/stdc++.h>
using namespace std;

int s[105];
int e[105];
int ans;
void turn(int x){
	if(s[x]==1){
		s[x]=0;
	}else{
		s[x]=1;
	}
	
	if(s[x+1]==1){
		s[x+1]=0;
	}else{
		s[x+1]=1;
	}
}

int main()
{
  // ?????????
  char t;
  int i = 1;
  t = getchar();
  while(t != '\n'){
  	if(t == '*'){
		s[i]=1;
	}else{
		s[i]=0;
	}
	i++;
	t = getchar();
  }
  
  for(int j = 1; j < i; j++){
  	t = getchar();
  	if(t == '*'){
		e[j]=1;
	}else{
		e[j]=0;
	}
  }

  for(int j = 0; j < i-1; j++){
  	if(s[j]!=e[j]){
  		turn(j);
  		ans++;
	}
  }
  
  cout << ans;
  return 0;
}
