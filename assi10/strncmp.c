// comprision first charecter
#include<stdio.h>
#include<string.h>
void main()
{
	char str[20]="kavya";
	char brr[20]="deshmukh";
	int n=1;
int res=strncmp(str,brr,n);
	if(res==0){
		printf("bot string is equal");
	}
	else if(res<0){
			printf("brr is grater then str");
		}
		else
		{
			printf("str is grater than brr");
		}
	
	
	
}