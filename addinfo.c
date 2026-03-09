#include <stdio.h>
#include "project.h"

void add_project()
{
    FILE *fp;
    struct project p;

    fp = fopen("project.dat","ab");

    printf("Enter Project ID: ");
    scanf("%d",&p.id);

    printf("Enter Project Name: ");
    scanf("%s",p.name);

    printf("Enter Developer Name: ");
    scanf("%s",p.developer);

    printf("Enter Version: ");
    scanf("%s",p.version);

    fwrite(&p,sizeof(p),1,fp);

    printf("Project information saved successfully\n");

    fclose(fp);
}
