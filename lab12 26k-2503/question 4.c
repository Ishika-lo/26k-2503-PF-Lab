#include <stdio.h>
#include <stdlib.h>
int main(){
    int n, i, total=0, maxindex=0;
    float avg;
    int choice, newrating;

    printf("Enter number of movie categories: ");
    scanf("%d", &n);

    int *ratings = (int*)malloc(n * sizeof(int));
    if(ratings == NULL){
        printf("Memory allocation failed\n");
        return 1;
    }

    for(i=0; i<n; i++){
        printf("Enter rating count for category %d: ", i);
        scanf("%d", &ratings[i]);
        total = total + ratings[i];
        if(ratings[i] > ratings[maxindex]){
            maxindex = i;
        }
    }

    avg = (float)total/n;

    printf("\nTotal ratings: %d\n", total);
    printf("Average ratings: %.2f\n", avg);
    printf("Category with highest ratings: %d (Count: %d)\n", maxindex, ratings[maxindex]);

    printf("\nEnter category index to update (0 to %d): ", n-1);
    scanf("%d", &choice);

    if(choice >= 0 && choice< n){
        printf("Enter new rating count: ");
        scanf("%d", &newrating);
        ratings[choice] =newrating;

        printf("\nUpdated ratings:\n");
        for(i=0; i<n; i++){
            printf("Category %d: %d\n", i, ratings[i]);
        }
    } else{
        printf("Invalid category index\n");
    }

    free(ratings);
    return 0;
}
