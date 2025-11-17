#include <bits/stdc++.h>
using namespace std;

struct Node{
	int first;
	int second;
} nodes[15];

int ans[15];
int sum[15];
int main()
{
  // ?????????
  char c;
  string item;
  for(int i = 1; i <= 10; i++){
  	cin >> item;
  	c = item[0];
  	if(c == '/'){
  		nodes[i].first = 10;	
	}else{
		nodes[i].first = c-'0';
		c = item[1];
		if(c == '/'){
			nodes[i].second = 10-nodes[i].first;
		}else{
			nodes[i].second = c-'0';
		}
	}
  }
  
  if(nodes[10].first == 10){
  	cin >> item;
  	c = item[0];
  	if(c == '/'){
  		nodes[11].first = 10;
		cin >> item;
		c = item[0];
		if(c == '/'){
			nodes[12].first = 10;
		}else{
			nodes[12].first = c-'0';
		}	
	}else{
		nodes[11].first = c-'0';
		c = item[1];
		if(c=='/'){
			nodes[11].second = 10-nodes[11].first;	
		}else{
			nodes[11].second = c-'0';
		}
	}
  }else if(nodes[10].first+nodes[10].second == 10){
  	cin >> item;
  	c = item[0];
  	if(c == '/'){
  		nodes[11].first = 10;
	}else{
		nodes[11].first = c-'0';
	}
  	
  }
  
  for(int i = 1; i <= 10; i++){
  	if(nodes[i].first == 10){
  		ans[i] = 10+nodes[i+1].first;
		if(nodes[i+1].first == 10){
			ans[i]+=nodes[i+2].first;
		}else{
			ans[i]+=nodes[i+1].second;
		}
	}else{
		ans[i] = nodes[i].first+nodes[i].second;
		if(nodes[i].first+nodes[i].second == 10){
			ans[i]+=nodes[i+1].first;
		}
	}
  }
  
  for(int i = 1; i <= 10; i++){
  	sum[i] = sum[i-1]+ans[i];
  }
  
  for(int i = 1; i <= 10; i++){
  	cout << ans[i] <<  ' ';
  }

  cout<< endl;
  for(int i = 1; i <= 10; i++){
  	cout << sum[i] << ' ';
  }
  
  return 0;
}
