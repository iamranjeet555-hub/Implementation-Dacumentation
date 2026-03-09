#ifndef PROJECT_H
#define PROJECT_H

struct project
{
    int id;
    char name[50];
    char developer[50];
    char version[10];
};

void add_project();
void display_project();
void update_version();

#endif
