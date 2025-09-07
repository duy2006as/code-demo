#include <stdio.h>
#include <string.h>

int main() {
    char a[1000], b[1000], c[2000] = "";
    int used[256]; 
    char temp[2]; 
    scanf("%s %s", a, b);

    for (int i = 0; i < strlen(a); i++) {
        if (used[a[i]]==0) {
            temp[0] = a[i];
            temp[1] = '\0';
            strcat(c, temp);
            used[a[i]] = 1;
        } else used[a[i]]+=1;
    }

    for (int i = 0; i < strlen(b); i++) {
        if (used[b[i]]==0) {
            temp[0] = b[i];
            temp[1] = '\0';
            strcat(c, temp);
            used[b[i]] = 1;
        } else used[b[i]]+=1;
    }

    
    int len = strlen(c);                                                     
    for (int i = 0; i < len - 1; i++) {
        for (int j = i + 1; j < len; j++) {
            if (c[i] > c[j]) {
                char t = c[i];
                c[i] = c[j];
                c[j] = t;
            }
        } 
    }
    printf("%s\n", c);
    for (int i=0;i<strlen(c);i++) printf("%d\n",used[c[i]]);
    return 0;
}

    
