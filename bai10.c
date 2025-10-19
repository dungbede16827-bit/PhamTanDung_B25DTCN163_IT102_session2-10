#include <stdio.h>
#include <math.h>
int main () {

	int a = 3;
	int b = 5;
	int c = 9;
	
	// tinh toan 
	double S;
	
	S = sqrt(pow(a, 3)+ pow(b, 2))/(c + 1) + (a*b)/c + sqrt(fabs(a-b)+pow(c,2))	;
	//in ra man hinh ket qua
	printf("ket qua cua S = %.2f",S);
	
	
	return 0;
}
