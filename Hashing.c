
#include <stdio.h>

int main()
{
    int ht[100], n, m, key, i, j, address;

    printf("Enter number of memory locations: ");
    scanf("%d", &m);

    printf("Enter number of employee records: ");
    scanf("%d", &n);

    if (m <= 0 || m > 100 || n > m)
    {
        printf("Invalid input!");
        return 0;
    }

    for (i = 0; i < m; i++)
        ht[i] = -1;

    for (i = 0; i < n; i++)
    {
        printf("Enter 4-digit employee key: ");
        scanf("%d", &key);

        address = key % m;

        j = address;

        while (ht[j] != -1)
        {
            j = (j + 1) % m;

            if (j == address)
                break;
        }

        if (ht[j] == -1)
            ht[j] = key;
        else
            printf("Hash table is full!\n");
    }

    printf("\nHash Table:\n");
    printf("Address\tEmployee Key\n");

    for (i = 0; i < m; i++)
    {
        if (ht[i] == -1)
            printf("%02d\tEmpty\n", i);
        else
            printf("%02d\t%d\n", i, ht[i]);
    }

    return 0;
}
