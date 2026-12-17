#include <stdio.h>
int main() {
	int t;
	scanf("%d", &t);
	while(t-->0){
	int salary;
	double hra, da, gross;
	scanf("%d", &salary);
	if (salary<1500){
	    hra = salary * 0.10;
	    da = salary * 0.90; 
	}
	else{
	    hra = 500;
	    da = salary * 0.98;  
	}
	gross = salary + hra + da;
	printf("%.2f\n", gross);
	}
	return 0;
}

