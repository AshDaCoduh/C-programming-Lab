//Insertion Sort
#include <stdio.h>
int main(){
	int n,j,key;
	printf("Enter the value of N :- ");
	scanf("%d",&n);
	int a[n];
	printf("Enter elements into the array ");
	for (int i=0;i<n;i++)
	scanf("%d",&a[i]);
	for (int i=1;i<n;i++){
		key=a[i];
	 	j=i-1;
	 	while (j>=0 && a[j]>key){
		 	  	a[j+1]=a[j];
		 	  	j--;
		 }
		   a[j+1]=key;
	}
	for (int i=0;i<n;i++){
		printf("%d \t",a[i]);
	}
}