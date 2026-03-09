#include <stdio.h>
#include "project.h"

void display_project()
{
    FILE *fp;
    struct project p;

    fp = fopen("project.dat","rb");

    if(fp==NULL)
    {
        printf("No project records found\n");
        return;
    }

    printf("\nID\tName\tDeveloper\tVersion\n");

    while(fread(&p,sizeof(p),1,fp))
    {
        printf("%d\t%s\t%s\t%s\n",
        p.id,p.name,p.developer,p.version);
    }

    fclose(fp);
}
