#include <bits/stdc++.h>
using namespace std;

int n;
struct Node{
	int id;
	string num;
}nums[25]; 

bool cmp(struct Node a, struct Node b){
	if(a.num.length() == b.num.length()){
		int len = a.num.length();
		for(int i = 0; i < len; i++){
			if(a.num[i] > b.num[i]){
				return true;
			}else if(a.num[i] < b.num[i]){
				return false;
			}
		}
	}else{
		return a.num.length() > b.num.length();
	}
}

int main()
{
	
  cin >> n;
  for(int i = 0; i < n; i++){
  	nums[i].id = i+1;
  	cin >> nums[i].num;
  }
  
  sort(nums,nums+n,cmp);
  
  cout << nums[0].id << "\n" << nums[0].num;
  
  return 0;
}
