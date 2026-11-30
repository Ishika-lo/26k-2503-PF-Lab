#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int getcat(char c) {
    if(c >= 'A' &&c<= 'Z') return 1;      
    else if(c >= 'a' && c <= 'z') return 2; 
    else if(c >= '0' && c <= '9') return 3; 
    else return 4;                          
}
int main(){
    int n,i,j, bestindex=0;
    char temp[100];
    float bestscore = -1;

    printf("Enter number of participants: ");
    scanf("%d", &n);
    printf("Enter password pattern: ");
    scanf("%s", temp);
    char *pattern =(char*)malloc((strlen(temp) + 1) * sizeof(char));
    strcpy(pattern, temp);

    char **passwords = (char**)malloc(n * sizeof(char*));
    float *scores = (float*)malloc(n * sizeof(float));
    int patlen = strlen(pattern);
    for(i=0; i<n; i++){
        printf("Enter password for participant %d: ", i+1);
        scanf("%s", temp);
        passwords[i] = (char*)malloc((strlen(temp) + 1) * sizeof(char));
        strcpy(passwords[i], temp);
        int match = 0;
        int passlen = strlen(passwords[i]);

        for(j=0; j<patlen && j<passlen; j++){
            if(getcat(pattern[j]) == getcat(passwords[i][j])){
                match++;
            }
        }

        scores[i]=((float)match/patlen) * 100;

        if(scores[i] >bestscore){
            bestscore = scores[i];
            bestindex = i;
        }
    }

    printf("\n--- Similarity Results ---\n");
    for(i=0; i<n; i++){
        printf("Password: %s | Similarity: %.2f%%\n", passwords[i], scores[i]);
    }

    printf("\nHighest similarity password: %s (%.2f%%)\n", passwords[bestindex], scores[bestindex]);

    free(pattern);
    for(i=0; i<n; i++){
        free(passwords[i]);
    }
    free(passwords);
    free(scores);
    return 0;
}
