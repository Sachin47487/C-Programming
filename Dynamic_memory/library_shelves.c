/*
 * Growing per-shelf arrays with calloc and realloc
 */

#include <stdio.h>
#include <stdlib.h>

/*
 * This stores the total number of books in each shelf.
 */
int* total_number_of_books;

/*
 * This stores the total number of pages in each book of each shelf.
 * The rows represent the shelves and the columns represent the books.
 */
int** total_number_of_pages;

int main()
{
    int total_number_of_shelves;
    printf("Enter the number of shelves\n");
    scanf("%d", &total_number_of_shelves);
    total_number_of_books=calloc(total_number_of_shelves,sizeof(int));
    
    int total_number_of_queries;
    printf("Enter the number of queries\n");
    scanf("%d", &total_number_of_queries);
    
    total_number_of_pages=calloc(total_number_of_shelves, sizeof(int *));
    for(int i=0;i<total_number_of_shelves;i++)
    total_number_of_pages[i]=calloc(200,sizeof(int));

    while (total_number_of_queries--) {
        int type_of_query;

        printf("Enter the type of query\n");
        scanf("%d", &type_of_query);
        
        if (type_of_query == 1) {
            int x, y,num=0;
            printf("Enter the x and y\n");
            scanf("%d %d", &x, &y);
           // num=(total_number_of_books[x]++);
           total_number_of_books[x]++;
           total_number_of_pages[x]=realloc(total_number_of_pages[x],total_number_of_books[x]*sizeof(int));
            total_number_of_pages[x][total_number_of_books[x]-1]=y;
        } else if (type_of_query == 2) {
            int x, y;
            printf("Enter x and y\n");
            scanf("%d %d", &x, &y);
            printf("%d\n", *(*(total_number_of_pages + x) + y));
        } else {
            int x;
            printf("Enter the x\n");
            scanf("%d", &x);
            printf("%d\n", *(total_number_of_books + x));
        }
    }

    if (total_number_of_books) {
        free(total_number_of_books);
    }
    
    for (int i = 0; i < total_number_of_shelves; i++) {
        if (*(total_number_of_pages + i)) {
            free(*(total_number_of_pages + i));
        }
    }
    
    if (total_number_of_pages) {
        free(total_number_of_pages);
    }
    
    return 0;
}