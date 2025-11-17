#include <iostream>
using namespace std;

struct node{
	
	int num;
	int ids[100001];
	
} nodes[100001];

int main()
{
  // 请在此输入您的代码
  
  int n,d,k;
  cin >> n;
  cin >> d;
  cin >> k;

  for(int i = 0; i< 100001; i++){
  	nodes[i].num = 0;
  } 
  
  int maxIndex = 0;
  
  for(int i = 0; i< n; i++){
  	int ts,id;
  	
  	maxIndex = max(maxIndex,ts);
  	
  	cin >>ts;
  	cin >>id;
  	
  	nodes[ts].ids[nodes[ts].num] = id;
  	nodes[ts].num++;
  	
  } 
  
  int left = 0;
  int right = 0;
  int length = 1;
  int cnt[100001]={0};
  for(;right <= maxIndex; right++){
  	
  	for(int i = 0; i<nodes[right].num; i++){
  		
  		cnt[nodes[right].ids[i]]++;
  		if(cnt[nodes[right].ids[i]] >= k){
  			cout << nodes[right].ids[i];
		  }
  		
	  }
	
	length++;
	  
	if(length >= d){
		for(int i = 0; i<nodes[right].num; i++){
  			cnt[nodes[left].ids[i]]--;
	  	}
	  	left++;
	}
  	
  }
  
  return 0;
}
