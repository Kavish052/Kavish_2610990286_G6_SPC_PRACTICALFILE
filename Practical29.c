/* Practical 29: Five employees using an array of structures and
   an array member inside each structure. */
#include <stdio.h>
struct Employee {
    int id;
    char name[40];
    float monthlySalary[3];
};
int main(void) {
    struct Employee employees[5];
    for(int i=0;i<5;i++){
        printf("\nEmployee %d ID: ",i+1);
        if(scanf("%d",&employees[i].id)!=1) return 1;
        printf("Name: ");
        if(scanf(" %39[^\n]",employees[i].name)!=1) return 1;
        printf("Enter salary for 3 months: ");
        for(int j=0;j<3;j++) if(scanf("%f",&employees[i].monthlySalary[j])!=1) return 1;
    }
    printf("\n--- Employee Details ---\n");
    for(int i=0;i<5;i++){
        float total=0;
        for(int j=0;j<3;j++) total+=employees[i].monthlySalary[j];
        printf("ID: %d | Name: %s | 3-month total salary: %.2f\n",
               employees[i].id,employees[i].name,total);
    }
    return 0;
}