//wap to access a 2d matrix;
#include <stdio.h>
int main(){
	int n,m;
	printf("Enter value of N and M :- \n");
	scanf("%d %d",&n,&m);
	int a[n][m];
	for (int i=0;i<n;i++){
		for (int j=0;j<m;j++)
		scanf("%d",&a[i][j]);
	}
	printf("The 2d Array is :- \n");
	for (int i=0;i<n;i++){
		for (int j=0;j<m;j++)
			printf("%d ",a[i][j]);
		printf("\n"); 
	}
}