#include <bits/stdc++.h>
using namespace std;

int a,b,c;
int cnt[15];
int res;
void process(int index,int num){
	if(index >= 3){
		int t[15];
		memcpy(t,cnt,sizeof(t));
		int num2 = num*(((double)b)/a);
		int num3 = num*(((double)c)/a);
		
		int wei = 10;
		while(num2){
			
			if(cnt[num2%10] == 1 || num2%10 == 0){
				memcpy(cnt,t,sizeof(t));
				return;
			}else{
				cnt[num2%10] = 1;
			}
			num2/=wei;
		}
		
		while(num3){
			
			if(cnt[num3%10] == 1 || num3%10 == 0){
				memcpy(cnt,t,sizeof(t));
				return;
			}else{
				cnt[num3%10] = 1;
			}
			num3/=wei;
		}
		
		cout << num << " " << num*(((double)b)/a) << " " << num*(((double)c)/a)<< endl;
		res++;
		memcpy(cnt,t,sizeof(t));
		return;
	}
	
	
	for(int i = 1; i <= 9; i++){
		if(cnt[i] == 0){
			
			cnt[i] = 1;
			process(index+1,num+(i*pow(10,2-index)));
			cnt[i] = 0;
			
		}
	}
	
}


int main()
{
  // ?????????
  cin >> a;
  cin >> b;
  cin >> c;
  if(a==0||b==0||c==0){
  	cout << "No!!!";
  	return 0; 
  }
  
  process(0,0);

  if(res == 0){
  	cout << "No!!!";
  }
  return 0;
}
