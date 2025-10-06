/*
 *1. Create a function which takes in a visited array (essentially a short int), size of array, and position
 */

#include <stdio.h>

void permutations(int visited[], const int size, const int position)
{
    if (position == size)
    {
        for (int i = 0; i < size; i++)
        {
            printf("%d ", visited[i]);
        }
        printf("\n");
        return;
    }
    for (int i = 1; i <= size; i++)
    {
        _Bool isVisited = 0;
        for (int j = 0; j < size; j++)
        {
            if (visited[j] == i)
            {
                isVisited = 1;
                break;
            }
        }
        if (!isVisited)
        {
            visited[position] = i;
            permutations(visited, size, position + 1);
            visited[position] = 0;
        }
    }
}

int main()
{
    int n;
    scanf("%d", &n);
    int visited[n] = {};
    permutations(visited, n, 0);
    return 0;
}
