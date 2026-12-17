
#include <stdio.h>

// 1. Traversal
void traversal(int arr[], int n)
{
    int i;

    printf("\nArray elements are: ");

    for(i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
}

// 2. Insertion at any position
int insertion(int arr[], int n, int pos, int value)
{
    int i;

    for(i = n; i > pos; i--)
    {
        arr[i] = arr[i - 1];
    }

    arr[pos] = value;
    n++;

    return n;
}

// 3. Deletion from any position
int deletion(int arr[], int n, int pos)
{
    int i;

    for(i = pos; i < n - 1; i++)
    {
        arr[i] = arr[i + 1];
    }

    n--;

    return n;
}

// 4. Linear Search
void linearsearch(int arr[], int n, int key)
{
    int i, found = 0;

    for(i = 0; i < n; i++)
    {
        if(arr[i] == key)
        {
            printf("\nElement found at index %d", i);
            found = 1;
            break;
        }
    }

    if(found == 0)
    {
        printf("\nElement not found");
    }
}

// 5. Bubble Sort
void bubblesort(int arr[], int n)
{
    int i, j, temp;

    for(i = 0; i < n - 1; i++)
    {
        for(j = 0; j < n - i - 1; j++)
        {
            if(arr[j] > arr[j + 1])
            {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    printf("\nArray sorted successfully");
}

// MAIN FUNCTION
int main()
{
    int n, i, pos, value, key;

    printf("Enter size of array: ");
    scanf("%d", &n);

    int arr[n + 1];

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    // 1. Traversal
    traversal(arr, n);

    // 2. Insertion
    // printf("\nEnter position and value: ");
    // scanf("%d%d", &pos, &value);
    // n = insertion(arr, n, pos, value);
    // traversal(arr, n);

    // 3. Deletion
    // printf("\nEnter position to delete: ");
    // scanf("%d", &pos);
    // n = deletion(arr, n, pos);
    // traversal(arr, n);

    // 4. Linear Search
    // printf("\nEnter element to search: ");
    // scanf("%d", &key);
    // linearsearch(arr, n, key);

    // 5. Bubble Sort
    // bubblesort(arr, n);
    // traversal(arr, n);

    return 0;
}
