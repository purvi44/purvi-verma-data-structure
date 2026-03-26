#include <stdio.h>

int main()
 {
    int arr[5]={1,2,3,4,5};
	int n, pos, i,size = 5;

    // Input position to delete
    printf("Enter the position (0 to %d) of the element to delete: ", size);
    scanf("%d", &pos);

    // Check for valid position
    if(pos < 0 || pos >= size) 
	{
        printf("Invalid position!\n");
    } else {
        // Shift elements to the left
        for(i = pos; i < size - 1; i++) {
            arr[i] = arr[i + 1];
        }
        size--; // Reduce array size

        // Display updated array
        printf("Array after deletion:\n");
        for(i = 0; i < size; i++) {
            printf("%d ", arr[i]);
        }
        printf("\n");
    }

    return 0;
}
