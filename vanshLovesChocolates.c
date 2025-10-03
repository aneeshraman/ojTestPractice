#include <stdio.h>

/*
 * Algorithm:
 * 1. Find the average value of the given number
 * 2. We know that there has to be one element less than equal to it and one greater than it
 * 3. Thus, our search space for the first element is reduced and then the same for the second element and the third element can be searched through the entire array using binary search
 * 4. Create a for loop of elements till elements are less than equal to average
 *  i. Create another nested for loop of elements greater than average
 *  ii. Try finding the third element using binary search
 */

/*
 * Implementing binary search
 * arr: The array
 * target: The value we are searching for
 * n: Size of array
 * Output: Index of an element found (if not found then -1)
 */
unsigned binarySearch(const int arr[], const int target, const unsigned n)
{
    unsigned low = 0;
    unsigned high = n - 1;
    while (low <= high)
    {
        const unsigned mid = (low + high) / 2;
        if (arr[mid] > target)
        {
            if (mid == 0)
                return -1;
            high = mid - 1;
        }
        else if (arr[mid] < target)
        {
            if (mid >= n)
                return -1;
            low = mid + 1;
        }
        else
            return mid;
    }

    return -1;
}

int main()
{
    unsigned n; // Number of elements
    int k; // Target sum

    // Taking input
    scanf("%u %d", &n, &k);

    int arr[n]; // Storing an array of element amounts

    // Getting the array of envelope amounts
    for (unsigned i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    const int avg = k / 3; // 1. Finding the average
    unsigned count = 0; // 2. Setting up a counter for the number of possible three envelope combinations.

    for (unsigned i = 0; arr[i] <= avg; i++)
    {
        for (unsigned j = n - 1; arr[j] > avg; j--)
        {
            const int target = k - arr[i] - arr[j];
            const unsigned third = binarySearch(arr, target, n); // The third index
            if (third != -1 && third != j && third != i && i < third && third < j)
                count++;
        }
    }

    printf("%d\n", count);

    return 0;
}
