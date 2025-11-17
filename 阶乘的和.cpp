#include <bits/stdc++.h>
using namespace std;
int n;
map<int,int> maps;
int main()
{
  // ?????????
//  3 2！= 4 4！ 
//  k n! =  n/(k+1) （K+1）！ 
  
  cin >> n;
  int num;
  for(int i = 0; i < n; i++){
  	cin >> num;
  	maps[num]++;
  }
  
  map<int, int>::iterator iter;
    
    //先让iter指向mp的开头，到mp的末尾结束；
    for (iter = maps.begin(); iter != maps.end(); iter++) {
        //iter->first指向第一个即string,iter->指向第二个即int
        int k = iter->second;
        int a = iter->first;
        if(k%(a+1) == 0){
        	maps[a+1]+=k/(a+1);
		}else{
			cout << a;
			return 0;
		}
        
    }

  
  return 0;
}
