#include <stdio.h>
#include "project.h"

void update_version()
{
    FILE *fp,*temp;
    struct project p;
    int id;

    fp = fopen("project.dat","rb");
    temp = fopen("temp.dat","wb");

    printf("Enter Project ID to update version: ");
    scanf("%d",&id);

    while(fread(&p,sizeof(p),1,fp))
    {
        if(p.id == id)
        {
            printf("Enter new version: ");
            scanf("%s",p.version);
        }

        fwrite(&p,sizeof(p),1,temp);
    }

    fclose(fp);
    fclose(temp);

    remove("project.dat");
    rename("temp.dat","project.dat");

    printf("Version updated successfully\n");
}
