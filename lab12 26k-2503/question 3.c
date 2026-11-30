#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int containsDigit(char *str){
    int i =0;
    while(str[i] != '\0'){
        if(str[i] >='0' && str[i] <='9'){
            return 1;
        }
        i++;
    }
    return 0;
}
int main(){
    int n, i;
    char temp[100];

    printf("Enter number of usernames: ");
    scanf("%d", &n);

    char **names = (char**)malloc(n * sizeof(char*));
    if(names == NULL){
        printf("Memory allocation failed\n");
        return 1;
    }

    for(i=0; i<n; i++){
        printf("Enter username %d: ", i+1);
        scanf("%s", temp);

        names[i] = (char*)malloc((strlen(temp) + 1) * sizeof(char));
        strcpy(names[i], temp);
    }

    printf("\nValid usernames (without digits):\n");
    for(i=0; i<n; i++){
        if(containsDigit(names[i]) == 0){
            printf("%s\n", names[i]);
        } else{
            free(names[i]);
            names[i] = NULL;
        }
    }
    for(i=0; i<n; i++){
        if(names[i] != NULL){
            free(names[i]);
        }
    }
    free(names);
    return 0;
}
