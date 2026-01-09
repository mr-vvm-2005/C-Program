#include<stdio.h>
#include<string.h>
int main () {
    FILE *file;
    char s [100];

    file = fopen ("vvm.txt","w");
    fputs("Hello, World!\n", file);
    fputs("wellcome's you ", file);
    fclose (file);

    file= fopen ("vvm.txt", "r");
    fgets (s, 100, file);
    printf ("%s", s);
    fclose (file);

    file=fopen("vvm.txt","r");
    fgets(s,100,file);
    printf("%s",s);
    fclose(file);
}
