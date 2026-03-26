#include<stdio.h>
#include"function.h"
#include<stdlib.h>

int main(){

  int num_size, i;
  int *ptr;
  char choice;

  printf("Enter the number of size you want: ");
  scanf("%d", &num_size);

  ptr = (int*)calloc(num_size, sizeof(int));

  if(ptr == NULL){
    printf("Memory allocation failed!\n");
    return 1;
  }

  printf("\nInitial values after (calloc): ");
  displyData(ptr, num_size);

  printf("Enter value: ");
  for(int i = 0; i < num_size; i++){
    scanf("%d", ptr + i);
  }

  printf("Output: ");
  displyData(ptr, num_size);

  printf("Do you want to add more elements? (Y/N)");
  scanf(" %c", &choice);

  if(choice == 'Y' || choice == 'y'){
    int extra;

    printf("How many elements?: ");
    scanf("%d", &extra);

    int *temp = realloc(ptr, (num_size + extra) * sizeof(int));
    if(temp == NULL) {
      printf("Reallocation Failed\n");
    }else{
      ptr = temp;
      printf("Enter additional value: ");
      for(i = num_size; i < num_size + extra; i++){
        scanf("%d", ptr + i);
      }
      num_size = num_size + extra;
    }

    printf("Updated values: ");
    displyData(ptr, num_size);
  }

  free(ptr);

  return 0;
}
