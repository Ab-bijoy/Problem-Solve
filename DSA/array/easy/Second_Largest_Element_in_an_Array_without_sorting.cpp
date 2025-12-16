# https : // www.geeksforgeeks.org/problems/second-largest3735/1

int print2largest(int arr[], int n)
{
    // code here
    if (n < 2)
        return -1;
    int large = -1, second_large = -1;
    int i;
    for (i = 0; i < n; i++)
    {
        if (arr[i] > large)
        {
            second_large = large;
            large = arr[i];
        }

        else if (arr[i] > second_large && arr[i] != large)
        {
            second_large = arr[i];
        }
    }
    return second_large;
}

