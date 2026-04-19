#include<stdio.h>
void insert(int arr[], int *size, int element, int position) {
if (position < 0 || position > *size) {
printf("Error: Invalid position\n");
return;
}
// Shift elements to the right
for (int i = *size; i > position; i--) {
arr[i] = arr[i - 1];
}
// Insert the element
arr[position] = element;
(*size)++;
}
// Function to delete an element from a specific position
void delete(int arr[], int *size, int position) {
if (position < 0 || position >= *size) {
printf("Error: Invalid position\n");
return;
}
// Shift elements to the left
for (int i = position; i < *size - 1; i++) {
arr[i] = arr[i + 1];
}
(*size)--;
}
// Function to display the array
void display_array(int arr[], int size) {
for (int i = 0; i < size; i++) {
printf("%d ", arr[i]);
}
printf("\n");
}
int main() {
int arr[100] = {10, 20, 30, 40, 50}; // Initial array
int size = 5; // Initial size of the array
printf("Initial Array: ");
display_array(arr, size);
// Insertion
int element_to_insert = 25;
int position_to_insert = 2;
insert(arr, &size, element_to_insert, position_to_insert);
printf("Array after inserting %d at position %d: ", element_to_insert, position_to_insert);
display_array(arr, size);
// Deletion
int position_to_delete = 3;
delete(arr, &size, position_to_delete);
printf("Array after deleting element at position %d: ", position_to_delete);
display_array(arr, size);
return 0;
}