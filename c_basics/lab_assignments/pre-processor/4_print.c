/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 08-09-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>

#define PRINT(arr,n) for(int i=0;i<n;i++){ \
	printf("%d ",arr[i]); \
} 
 #define PRINT_CHAR(arr,n) for(int i=0;i<n;i++){ \
      printf("%c ",arr[i]); \
  }
 #define PRINT_FLOAT(arr,n) for(int i=0;i<n;i++){ \
      printf("%f ",arr[i]); \
  }
 #define PRINT_DOUBLE(arr,n) for(int i=0;i<n;i++){ \
      printf("%lf ",arr[i]); \
  }
int main()
{
	int a;
	printf("Enter size:\n");
	scanf("%d",&a);
	int arr[a];
	for(int i=0;i<a;i++)
		scanf("%d",&arr[i]);
	char ch[a];
      for(int i=0;i<a;i++)
          scanf("%c",&ch[i]);
float flo[a];
      for(int i=0;i<a;i++)
          scanf("%f",&flo[i]);
     double  dou[a];
     for(int i=0;i<a;i++)
         scanf("%lf",&dou[i]);


	PRINT(arr,a);
	printf("\n");
	PRINT_CHAR(ch,a);
	printf("\n");
	PRINT_FLOAT(flo,a);
	printf("\n");
	PRINT_DOUBLE(dou,a);
    return 0;
}

