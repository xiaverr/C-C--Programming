#include <bits/stdc++.h>
using namespace std;

const int N = 10010,inf=;
int n;
int a[N],f[N];

bool is_prime(int x)//?????
{
    for (int i = 2; i < x / i; ++ i )
        if (x % i == 0)
            return false;
    return true;
}

int d_prime(int x)//???????
{
    for (int i = 2; i <= x; ++ i )
        if (x % i == 0 && is_prime(i))//?x????????,?????2?????????
            return i;
    return 1;
}

int main()
{
  // 请在此输入您的代码
  

  
  cin >> n;
  
  for(int i=1;i<=n;i++) cin>>a[i];
  memset(f,-inf,sizeof(f));//???
  f[1]=a[1];
     for(int i=1;i<=n;i++){
       int j=d_prime(n-i);//??????????????i棗i+1?i+d_prime(n-i)
       for(int k=i+1;k<=i+j;k++){  //????????????
        if(f[k] == -inf) f[k] = a[k] + f[i];//???????,???f[i]+a[k];
        else f[k]=max(f[k],f[i]+a[k]);
        }
     }
  
  cout << f[n];
  return 0;
}


