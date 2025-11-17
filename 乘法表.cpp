#include <bits/stdc++.h>
using namespace std;

int p;

string process(int t){
	string res = "";
	while(t){
		int l = t%p;
		t/=p;
		if(l < 10){
			char c = '0'+(l-0);
			res= c+res;
		}else{
			char c = 'A'+(l-10);
			res= c+res;
		}
	}
	return res;
}

int main(){
	
	cin >> p;
	
	for(int i = 1; i < p; i++){
		for(int j = 1; j <= i; j++){
			int ans = i*j;
			
			string res = process(ans);
			string x = process(i);
			string y = process(j);
			cout << x << "*" << y << "=" << res << " ";

		}
		printf("\n");
	}
	
	return 0;
} 
