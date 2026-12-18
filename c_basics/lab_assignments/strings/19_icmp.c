/*
 * Name : PARDHIV 
 * KM_ID: KM66BEAI10
 * Date : 04-09-2026
 * File_Name : 
 * Sample_Input :
 * Sample_Output :
 *
 */


 #include <stdio.h>
 #include <string.h>
 int icmp(char d[],char s[]){
     int a;
     for(int i=0;i<=strlen(s);i++){
          if(d[i]!=s[i]){
            if(d[i]>='a'&&d[i]<='z')
				d[i]-=32;
			else
				d[i]+=32;
			if(d[i]!=s[i]){
				if(d[i]>='a'&&d[i]<='z')
					d[i]-=32;
				else
					d[i]+=32;

				a=d[i]-s[i];
				return a;
          }
			 if(d[i]>='a'&&d[i]<='z')
				d[i]-=32;
			else
				d[i]+=32;

      }
		   

	 }
    return 0;
 }

int main()
{
         char d[100];
         printf("Enter the destination string:\n");
         scanf("%[^\n]s",d);
         getchar();
         char s[100];
         printf("Enter the source string:\n");
         scanf("%[^\n]s",s);
         int p=icmp(d,s);
         if(p==0)
             printf("Both are same");
         else if(p>0)
             printf("%s is bigger",d);
         else
             printf("%s is bigger",s);
 
         return 0;
}

