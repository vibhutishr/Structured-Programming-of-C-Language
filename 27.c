//Reverse a srtring
#include <stdio.h>
#include <string.h>
int main()
{
    char name[20], reverse[20];
    fgets(name, sizeof(name), stdin);
    int k = strlen(name);
    for (int i=0; i<k; i++)
    {
        reverse[i] = name[k-1-i];
    }
    reverse[k]='\0';
    printf("%s",reverse);
    return 0;
}