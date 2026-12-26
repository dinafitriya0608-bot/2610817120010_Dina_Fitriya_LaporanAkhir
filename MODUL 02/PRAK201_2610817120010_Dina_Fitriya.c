#include <stdio.h>

int main() {
    char Name[200];
    char Student_ID_Number[30];
    char Parallel_Class[50];
    char Place_Date_of_Birth[100];
    char Address[100];
    char Hobby[100];
    char Number_Handphone[20];

    printf("Nama                        : ");
    scanf(" %[^\n]", Name);

    printf("NIM                         : ");
    scanf(" %[^\n]", Student_ID_Number);

    printf("Kelas Paralel               : ");
    scanf(" %[^\n]", Parallel_Class);

    printf("Tempat/Tanggal Lahir        : ");
    scanf(" %[^\n]", Place_Date_of_Birth);

    printf("Alamat                      : ");
    scanf(" %[^\n]", Address);

    printf("Hobby                       : ");
    scanf(" %[^\n]", Hobby);

    printf("Number_Handphone            : ");
    scanf(" %[^\n]", Number_Handphone);

    printf("Nama                        : %s\n", Name);
    printf("NIM                         : %s\n", Student_ID_Number);
    printf("Kelas Paralel               : %s\n", Parallel_Class);
    printf("Tempat/Tanggal Lahir        : %s\n", Place_Date_of_Birth);
    printf("Alamat                      : %s\n", Address);
    printf("Hobby                       : %s\n", Hobby);
    printf("No. HP                      : %s\n", Number_Handphone);

    return 0;
}