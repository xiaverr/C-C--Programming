#include <bits/stdc++.h>
using namespace std;
int k = 0;

map<long long,int> m;

int main()
{
  // ?????????
  cin >> k;
  
  
  long long x;
  for(long long i = 0; i < k; i++){
  	cin >> x;
  	m[x]++;
  }
  
  map<long long, int>::iterator iter;
    
    //先让iter指向mp的开头，到mp的末尾结束；
  for (iter = m.begin(); iter != m.end(); iter++) {
        //iter->first指向第一个即string,iter->指向第二个即int
    cout << iter->first << " " << iter->second << endl;
  }

  return 0;
}
