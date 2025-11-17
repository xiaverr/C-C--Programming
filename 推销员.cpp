#include <bits/stdc++.h>
using namespace std;

int n;
struct Node{
	int v;
	int dis;
}nums[100005];


int main()
{
  // ?????????
  cin >> n;
  
  for(int i = 1; i <= n; i++){
  	cin >>nums[i].dis;
  }
  
  for(int i = 1; i <= n; i++){
  	cin >> nums[i].v;
  }
  
  
  return 0;
}
