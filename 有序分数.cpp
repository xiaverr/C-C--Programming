#include <bits/stdc++.h>
using namespace std;

int n;

struct Node{
	int z;
	int m;
}nodes[25600];

bool cmp(struct Node n1, struct Node n2){
	return (double)n1.z/n1.m < (double)n2.z/n2.m;
}

int main()
{
  // 请在此输入您的代码
  cin >> n;
  int k = 0;
  for(int i = 1; i <= n; i++){
  	for(int j = 0; j <= i; j++){
  		if(__gcd(i,j) == 1){
  			nodes[k].z = j;
			nodes[k].m = i;
			k++;	
		}
	}
  }
  
  sort(nodes,nodes+k,cmp);
  
  for(int i = 0; i < k; i++){
  	cout << nodes[i].z << "/" << nodes[i].m << endl;
  }
  
  return 0;
}
