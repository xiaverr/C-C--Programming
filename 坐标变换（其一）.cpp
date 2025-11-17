#include <bits/stdc++.h>
using namespace std;

int op_x,op_y; 
int n,m;
int main()
{
  // 请在此输入您的代码
  cin >> n;
  cin >> m;
  int x,y;
  for(int i = 0; i < n; i++){
  	cin >> x;
  	cin >> y;
  	op_x+=x;
  	op_y+=y;
  }
  
  for(int i = 0; i < m; i++){
  	cin >> x;
  	cin >> y;
  	cout << x+op_x << " " << y+op_y << endl;
  }
  
  return 0;
}
