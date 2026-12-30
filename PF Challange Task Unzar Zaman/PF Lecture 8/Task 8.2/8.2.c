#include <stdio.h>

void reverse(int a[], int lo, int hi);
void rotateRight(int a[], int n, int k);
int removeDuplicates(int a[], int n);
int merge(const int a[], int n, const int b[], int m, int out[]);
int firstIndex(const int a[], int n, int key);
int lastIndex(const int a[], int n, int key);

void reverse(int a[], int lo, int hi)
{
    int temp;
    while (lo < hi)
    {
        temp = a[lo];
        a[lo] = a[hi];
        a[hi] = temp;
        lo++;
        hi--;
    }
}

void rotateRight(int a[], int n, int k)
{
    if (n <= 0) return;
    k %= n;
    if (k < 0) k += n;
    reverse(a, 0, n - 1);
    reverse(a, 0, k - 1);
    reverse(a, k, n - 1);
}

int removeDuplicates(int a[], int n)
{
    int read, write;
    if (n <= 0) return 0;
    write = 1;
    for (read = 1; read < n; read++)
    {
        if (a[read] != a[write - 1])
        {
            a[write] = a[read];
            write++;
        }
    }
    return write;
}

int merge(const int a[], int n, const int b[], int m, int out[])
{
    int i = 0, j = 0, k = 0;
    while (i < n && j < m)
    {
        if (a[i] <= b[j]) out[k++] = a[i++];
        else out[k++] = b[j++];
    }
    while (i < n) out[k++] = a[i++];
    while (j < m) out[k++] = b[j++];
    return k;
}

int firstIndex(const int a[], int n, int key)
{
    int lo = 0, hi = n - 1, result = -1, mid;
    while (lo <= hi)
    {
        mid = lo + (hi - lo) / 2;
        if (a[mid] >= key)
        {
            if (a[mid] == key) result = mid;
            hi = mid - 1;
        }
        else lo = mid + 1;
    }
    return result;
}

int lastIndex(const int a[], int n, int key)
{
    int lo = 0, hi = n - 1, result = -1, mid;
    while (lo <= hi)
    {
        mid = lo + (hi - lo) / 2;
        if (a[mid] <= key)
        {
            if (a[mid] == key) result = mid;
            lo = mid + 1;
        }
        else hi = mid - 1;
    }
    return result;
}

int main(void)
{
    int rotated[] = {1,2,3,4,5,6,7};
    int duplicates[] = {1,1,2,2,3,4,4,7,9,9};
    const int a[] = {1,5,8,13,21};
    const int b[] = {2,5,5,9};
    int output[9];
    int n, i, first, last;

    rotateRight(rotated, 7, 10);
    printf("rotateRight by 10 :");
    for (i = 0; i < 7; i++) printf(" %d", rotated[i]);
    printf("\n");

    n = removeDuplicates(duplicates, 10);
    printf("without duplicates :");
    for (i = 0; i < n; i++) printf(" %d", duplicates[i]);
    printf("\n");

    n = merge(a, 5, b, 4, output);
    printf("merged :");
    for (i = 0; i < n; i++) printf(" %d", output[i]);
    printf("\n");

    {
        const int sorted[] = {4,4,4,4,6,9,9,12};
        int keys[] = {4,9,5};
        for (i = 0; i < 3; i++)
        {
            first = firstIndex(sorted, 8, keys[i]);
            last = lastIndex(sorted, 8, keys[i]);
            if (first == -1)
                printf("%d: not found\n", keys[i]);
            else
                printf("%d: first %d, last %d, count %d\n",
                       keys[i], first + 1, last + 1, last - first + 1);
        }
    }

    return 0;
}
