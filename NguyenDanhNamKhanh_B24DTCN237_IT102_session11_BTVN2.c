#include<stdio.h>
int main(){
	int x;//so can tim 
    int array[] ={2,4,5,6,7,8,12,4,1,3,36,23};
    int len =sizeof(array)/sizeof(array[0]); 
    int temp; 
//ap dung  bubblesort
   printf("Mang ban dau: ");
    for (int i = 0; i < len; i++) {
        printf("%d ", array[i]);
    }
    printf("\n\n");

	return 0; 
}