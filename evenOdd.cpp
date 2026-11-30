/*wap to find the sum of even indexes and odd indexes elements seperately*/
#include <stdio.h>
int main(){
	int n;
	printf("Enter the size ");
	scanf("%d",&n);
	int a[n];
	int e_sum=0,o_sum=0;
	printf("Enter the array elements :- ");
	for (int i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	for (int i=0;i<n;i++){
		if (i%2==0)
		e_sum+=a[i];
		else
		o_sum+=a[i];
	}
	printf("Sum of even indexes = %d\n",e_sum);
	printf("Sum of odd indexes %d",o_sum);
}
