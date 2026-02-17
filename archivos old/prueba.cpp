#include <cstdlib>
#include <iostream>
using namespace std;

int main(){
	
	int a = 0;
	int i = 0;
	
	while (i<10){
		i++;
		// 0 - 9
		a = rand() % 10;
		cout << a << endl;
	}
	
	return 0;
}