#include <stdio.h>
int main(){
	int n,s,pos=0;
	printf("Enter value of N :- ");
	scanf("%d",&n);
	int a[n];
	printf("Enter elements into the array :- \n");
	for (int i=0;i<n;i++)
	scanf("%d",&a[i]);
	printf("Enter element to be searched :- ");
	scanf("%d",&s);
	int mid=0,start=0,end=n-1;
	int flag=0;
	while (start<=end){
		mid=(start+end)/2;
  		if (a[mid]==s){
  		   	flag=1;
    		pos=mid+1;
		  	break;
		  }
    	  else if (a[mid]>s)
    	    end=mid-1;
		else
		  start=mid+1;	
	}
	if (flag==1){
		printf("Present at %d",pos);
	}
	else
	printf("OUT!!");
}