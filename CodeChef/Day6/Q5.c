int searchInsertPosition(int arr[], int n, int target) {
    int lower = 0;
    int higher = n - 1;
    while(lower <= higher) {
        int mid = (lower + higher) / 2;

        if(arr[mid] == target) {
            return mid;
        }
        else if(arr[mid] < target) {
            lower = mid + 1;
        }
        else {
            higher = mid - 1;
        }
    }
    return lower;
}