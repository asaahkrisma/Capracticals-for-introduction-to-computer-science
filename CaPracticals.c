#include<stdio.h>
int main(){
int number,i;
printf("Enter any positive_decimal_integer:\n");
scanf("%d",&number);
long long result = 0;
long long place = 1;
while(number > 0){
 i = number % 2;
 result = result + i * place;
 place = place * 10;
 number = number/2;  
}
printf("The binary number = %lld\n",result);

	return 0;
}