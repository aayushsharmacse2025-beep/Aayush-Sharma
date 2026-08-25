
#include <stdio.h>

void insert(int a[], int len, int pos, int num);

int main()
{
    int a[100];
    int i, len, pos, num;

    printf("Enter integers to be read: ");
    scanf("%d", &len);

    printf("Enter integers:\n");
    for(i = 0; i < len; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter integer to be inserted: ");
    scanf("%d", &num);

    printf("Enter position in the array for insertion: ");
    scanf("%d", &pos);

    pos--;   // Convert to array index

    insert(a, len, pos, num);

    return 0;
}

void insert(int a[], int len, int pos, int num)
{
    int i;

    if(pos < 0 || pos > len)
    {
        printf("Insertion outside the array.\n");
        return;
    }

    // Shift elements to the right
    for(i = len; i > pos; i--)
    {
        a[i] = a[i - 1];
    }

    a[pos] = num;
    len++;

    printf("\nNew array:\n");

    for(i = 0; i < len; i++)
    {
        printf("%d ", a[i]);
    }

    printf("\n");
}