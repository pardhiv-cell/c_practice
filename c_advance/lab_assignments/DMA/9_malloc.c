/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 18-12-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */


#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
int main()
{
for(int i=INT_MAX;;i++){
int *p= (int *) malloc(sizeof(int)*i);
if(p==NULL){
printf("The number is %d\n",i);
return 0;
}
free(p);
}
    return 0;
}

