#include<stdio.h>

int main(void)
{
	FILE *fp;
	double value;
	double sum=0.0;
	double min=0.0;
	double max=0.0;
	int count=0;
	
	fp=fopen("numbers.txt","r");
	
	if(fp==NULL)
	{
		printf("Error:could not open numbers.txt\n");
		return 1;
	}
	
	while(fscanf(fp,"%1f",&value)==1)
	{
		if(count==0)
		{
			min=value;
			max=value;
		}
		
		else
		{
			if(value<min)
			   min=value;
			   
			if(value>max)
			   max=value;   
		}
		
		sum+=value;
		count++;
		
	}
	fclose(fp);
	
	if(count==0)
	{
		printf("No number found in the file.\n");
		return 0;
	}
	
	printf("count=%d\n",count);
	printf("sum=%.2f\n",sum);
	printf("average=%.2f\n",sum/count);
	printf("minimum=%.2f\n",min);
	printf("maximum=%.2f\n",max);
	return 0;
}
