#include <bits/stdc++.h>
using namespace std;

int s,e;

int main()
{
	cin >> s;
	cin >> e;
	int sum = 0;
	int k = 0;
	for(int i = s; i <= e; i++){
		sum+=i;
		printf("%5d",i);
		k++;
		if(k%5 == 0){
			printf("\n");
		}
		
	}
	if(k%5 == 0){
		printf("Sum = %d",sum);
	}else{
		printf("\nSum = %d",sum);
	}
	
	
	return 0;
}
