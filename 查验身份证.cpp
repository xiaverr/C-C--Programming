#include <bits/stdc++.h>
using namespace std;

int n;
string line;
int nums[20];
int w[20]={7,9,10,5,8,4,2,1,6,3,7,9,10,5,8,4,2};
char M[20] = {'1', '0', 'X', '9', '8', '7', '6', '5', '4', '3', '2'};
int main()
{
  // ?????????
  cin >> n;
  bool flag = true;
  for(int i = 0; i < n; i++){
  	
  	cin >> line;
  	
  	for(int j = 0; j < line.length()-1; j++){
  		nums[j] = line[j]-'0';
	}
	
	char m = line[line.length()-1];
	
  	int z = 0;
  	for(int j = 0; j < line.length()-1; j++){
  		z+=w[j]*nums[j];
	}
  	z%=11;
  	
  	if(M[z] != m){
  		flag = false;
  		cout << line << endl;
	}
  	
  }
  
  if(flag){
  	cout << "All passed";
  }
  return 0;
}
