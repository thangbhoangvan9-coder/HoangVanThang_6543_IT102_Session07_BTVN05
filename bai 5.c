#include<stdio.h>
#include <math.h>

int main(){
	int n,  sum = 0, digits = 0, temp;
	
	printf("nhap mot so nguyen: ");
	scanf("%d", &n);
	
	while(temp != 0){
		digits++;
		temp /= 10;
	}
	
	temp = n;
	
	
	while (temp != 0) {
        int digit = temp % 10;
        sum += pow(digit, digits);
        temp /= 10;
    }
    
    if (sum == n)
        printf("%d la so Armstrong.\n", n);
    else
        printf("%d khong phai la so Armstrong.\n", n);
	
	
}