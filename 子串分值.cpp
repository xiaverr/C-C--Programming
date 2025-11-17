#include <bits/stdc++.h>
using namespace std;

string line;
int r[100005];
int l[100005];
int p[30];

int main()
{
  // ?????????
  
  cin >> line;
  int n = line.length();
  for(int i = 1; i <= n; i++){
  	int j = line[i-1]-'a';
  	l[i] = p[j];
  	p[j] = i;
  }
  
  for(int i = 0; i < 26; i++){
	p[i] = n+1;
  }
  
  for(int i = n; i > 0; i--){
  	int j = line[i-1]-'a';
  	r[i] = p[j];
  	p[j] = i;
  }
  long long ans= 0;
  for(int i = 1; i <=vb n; i++){
  	ans+= (long long )(i-l[i])*(long long)(r[i]-i);
  }
  
  cout << ans;
  
  return 0;
}
