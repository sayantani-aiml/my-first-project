// Online C compiler to run C program online
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
int main() {

        char name [20];
        int marks,i,avg,total_m;
        FILE *fp;
        fp=fopen("Student.txt","w");
        if (fp==NULL)
        {
            printf ("File not opened");
            exit (0);
        }
        else {
                if (i=1;i>=5;i++)
                {
                    printf ("Enter the name : ");
                    scanf ("%s",&name);
                    printf ("Enter the marks :: ");
                    scanf ("%d",&marks);
                }
                if (i=1;i<=5;i++)
                {

                }
                    fprintf (fp,"%s %d\n",name,marks);
                    fclose(fp);
                }
    return 0;
}
