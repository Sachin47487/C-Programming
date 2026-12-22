/*
 * Find the repeated elements
 */

#include <stdio.h>

void find_repeated_elements(int arr[], int size)
{
    int repeated_elements[size];
    int repeated_count = 0;

    for (int i = 0; i < size; i++)
    {
        for (int j = i + 1; j < size; j++)
        {
            if (arr[i] == arr[j])
            {
                int is_duplicate = 0;

                // Check if the element is already added to the repeated_elements array
                for (int k = 0; k < repeated_count; k++)
                {
                    if (arr[i] == repeated_elements[k])
                    {
                        is_duplicate = 1;
                        break;
                    }
                }

                if (!is_duplicate)
                {
                    repeated_elements[repeated_count] = arr[i];
                    repeated_count++;
                }
            }
        }
    }
}