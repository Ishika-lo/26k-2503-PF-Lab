#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main(){
    int n, i, totalchars=0, maxlen=0, longestindex=0;
    char temp[200];
    char **feedback = NULL;

    printf("Enter number of feedback entries: ");
    scanf("%d", &n);
    getchar();

    for(i=0; i<n; i++){
        feedback = (char**)realloc(feedback, (i+1) * sizeof(char*));

        printf("Enter feedback %d: ", i+1);
        fgets(temp, sizeof(temp), stdin);
        temp[strcspn(temp, "\n")] = '\0';

        feedback[i] = (char*)malloc((strlen(temp) + 1) * sizeof(char));
        strcpy(feedback[i], temp);
    }


    for(i=0; i<n; i++) {
        char *p = feedback[i];
        int len = 0;
        while(*p != '\0'){
            len++;
            p++;
        }
        totalchars =totalchars+len;

        if(len > maxlen){
            maxlen =len;
            longestindex= i;
        }
    }

    printf("\n--- All Feedback Entries ---\n");
    for(i=0; i<n; i++){
        printf("%d. %s\n", i+1, feedback[i]);
    }

    printf("\nTotal characters across all entries: %d\n", totalchars);
    printf("Longest feedback: %s\n", feedback[longestindex]);

    for(i=0; i<n; i++){
        free(feedback[i]);
    }
    free(feedback);

    return 0;
}
