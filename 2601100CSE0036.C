#include <stdio.h>

struct student {
    int roll;
    char name[50];
    char branch[20];
    char section;
};

int main() {
    struct student s[100];
    int n = 0, ch, i, roll, found;
    char branch[20], section;

    do {
        printf("\n1. Add Student");
        printf("\n2. View Students");
        printf("\n3. Search Student");
        printf("\n4. Update Student");
        printf("\n5. Filter Student");
        printf("\n6. Exit");

        printf("\nEnter choice: ");
        scanf("%d", &ch);

        switch(ch) {

            case 1:
                printf("Enter Roll: ");
                scanf("%d", &s[n].roll);

                printf("Enter Name: ");
                scanf("%s", s[n].name);

                printf("Enter Branch: ");
                scanf("%s", s[n].branch);

                printf("Enter Section: ");
                scanf(" %c", &s[n].section);

                n++;
                printf("Student Added");
                break;

            case 2:
                for(i = 0; i < n; i++) {
                    printf("\n%d %s %s %c",
                    s[i].roll, s[i].name,
                    s[i].branch, s[i].section);
                }
                break;

            case 3:
                printf("Enter Roll: ");
                scanf("%d", &roll);

                found = 0;

                for(i = 0; i < n; i++) {
                    if(s[i].roll == roll) {
                        printf("\nName: %s", s[i].name);
                        printf("\nBranch: %s", s[i].branch);
                        printf("\nSection: %c", s[i].section);
                        found = 1;
                    }
                }

                if(found == 0)
                    printf("Student Not Found");
                break;

            case 4:
                printf("Enter Roll: ");
                scanf("%d", &roll);

                found = 0;

                for(i = 0; i < n; i++) {
                    if(s[i].roll == roll) {
                        printf("Enter New Name: ");
                        scanf("%s", s[i].name);

                        printf("Enter New Branch: ");
                        scanf("%s", s[i].branch);

                        printf("Enter New Section: ");
                        scanf(" %c", &s[i].section);

                        found = 1;
                        printf("Updated Successfully");
                        break;
                    }
                }

                if(found == 0)
                    printf("Student Not Found");
                break;

            case 5:
                printf("Enter Branch: ");
                scanf("%s", branch);

                printf("Enter Section: ");
                scanf(" %c", &section);

                found = 0;

                for(i = 0; i < n; i++) {
                    if(s[i].branch[0] == branch[0] &&
                       s[i].section == section) {
                        printf("\n%d %s %s %c",
                        s[i].roll, s[i].name,
                        s[i].branch, s[i].section);
                        found = 1;
                    }
                }

                if(found == 0)
                    printf("Student Not Found");
                break;

            case 6:
                printf("Thank You");
                break;

            default:
                printf("Wrong Choice");
        }

    } while(ch != 6);

    return 0;
}