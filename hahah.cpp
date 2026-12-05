#include <stdio.h>
int main(){
	int t;
	int a[]={3,7,1,2,5,9};
	for (int i=0;i<6;i++){
		for (int j=0;j<6-1;j++){
				if (a[j]>a[j+1]){
	 			   t=a[j+1];
			 	   a[j+1]=a[j];
 	  	   		   a[j]=t;
				}
		}
	}
		 for (int i=0;i<6;i++)
	     printf("%d ",a[i]);
}
