#include <iostream>
using namespace std;

int main()
{
  // ?????????
  
  int N,K;
  
  cin >> N;
  cin >> K;
  
  long long list[100001];
  
  for(int i = 1; i <= N; i++){
  	
  	cin >> list[i];
  	
  }
  list[0] = 0;
  
  for(int i = 2; i <= N; i++){
  	
  	list[i] = list[i] + list[i-1];
  	
  }
  
  long long count = 0;
  int cnt[100000] ={0};
  for(int i = 0; i <= N; i++){
  	count += cnt[list[i]];
  	cnt[list[i]%K]++;
  	
  }
  
  cout << count;
  
  return 0;
}
