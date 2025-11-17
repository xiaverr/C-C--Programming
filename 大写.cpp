#include <bits/stdc++.h>
using namespace std;
string line;
int main(){
	
	cin >> line;
	
	for(int i = 0; i < line.length(); i++){
		if(line[i] >= 'a' && line[i] <= 'z'){
			cout << (char)(line[i]-32);
		}else{
			cout << line[i];
		}
	}
	
	
	return 0;
}
