#include <stdio.h>
#include <stdlib.h>

int main(){
    int n, i, total=0, minindex=0;
    float avg;
    int choice,newstock;

    printf("Enter number of book categories: ");
    scanf("%d", &n);

    int *stock = (int*)malloc(n * sizeof(int));
    if(stock == NULL){
        printf("Memory allocation failed\n");
        return 1;
    }

    for(i=0; i<n; i++){
        printf("Enter stock for category %d: ", i);
        scanf("%d", &stock[i]);
        total = total+stock[i];
        if(stock[i]<stock[minindex]){
            minindex =i;
        }
    }

    avg = (float)total/n;

    printf("\nTotal stock: %d\n", total);
    printf("Average stock: %.2f\n", avg);
    printf("Category with lowest stock: %d (Stock: %d)\n", minindex, stock[minindex]);

    printf("\nEnter category index to update (0 to %d): ", n-1);
    scanf("%d", &choice);

    if(choice >= 0 && choice <n){
        printf("Enter new stock value: ");
        scanf("%d", &newstock);
        stock[choice] =newstock;
        printf("Updated stock for category %d is %d\n", choice, stock[choice]);
    } else{
        printf("Invalid category index\n");
    }

    free(stock);
    return 0;
}
