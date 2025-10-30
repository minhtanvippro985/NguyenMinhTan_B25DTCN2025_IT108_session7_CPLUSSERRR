#include <stdio.h>
int main(){

int n , reversed = 0;
printf("interger pls :");
scanf("%d",&n );
int origin = n;
while (n != 0) {
	int digi = n% 10 ; //socuoi
	reversed = reversed * 10 + digi ; //ghepdau
	n /= 10; //BO THANG CUOIII
}
   printf("reverse num of %d IS %d \n ",origin , reversed);
   return 0;
}