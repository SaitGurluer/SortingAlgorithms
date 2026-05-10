#include <stdio.h>
#include <stdlib.h>
#include "sorting.h"
int choise ;
int length ;
int numbers[];
void messages (void);
void process(void);
void messages(){

    printf("Lutfen bir siralama algoritmasi seciniz -- Please select a sorting algorithm.\n\n\
    1 - Bubble Sort\n\
    2 - Insertion Sort\n\
    3 - Selection Sort\n\
    4 - Merge Sort\n\
    5 - Quick Sort\n");
}

void process(){

    printf("Lutfen dizinin uzunlugunu giriniz -- Please enter the length of the array. \n");
    scanf("%d",&length);
    while(getchar() != '\n');
    numbers[length];
    for(int i = 0;i<length;i++ ){
        printf("Dizinin %d. elemanini girin -- Enter the element of the array. ",i+1);
        scanf("%d",&numbers[i]);
    }

}

void printArray(int Array[],int length,char s){

    if(s=='u')
        printf("\nSirasiz dizi -- Unordered array: \n");
    else if(s=='o')
        printf("\nSiralanmis Dizi -- Ordered array: \n");

    for(int i = 0 ; i<length ; i++){
            printf("%d  ",Array[i]);
        }

}
int main()
{
    messages();
    scanf("%d",&choise);
    while(getchar() != '\n');
    while(choise<1 || choise>5)
    {
        printf("Hatali secim -- Wrong choice\n");
        messages();
        scanf("%d",&choise);
        while(getchar() != '\n');

    }

    if(choise==1){

        process();

        printArray(numbers,length,'u');

        int *array = BubbleSort(numbers,length);

        printArray(array,length,'o');

        free(array);
    }
    else if(choise == 2){

        process();

        printArray(numbers,length,'u');

        int *array = InsertionSort(numbers,length);

        printArray(array,length,'o');

        free(array);

    }
    else if(choise == 3){

        process();

        printArray(numbers,length,'u');

        int *array = SelectionSort(numbers,length);

        printArray(array,length,'o');

        free(array);

    }
    else if(choise == 4){

        process();

        printArray(numbers,length,'u');

        MergeSort(numbers,0,length-1);

        printArray(numbers,length,'o');

    }
    else if(choise == 5){

        process();

        printArray(numbers,length,'u');

        int *array = QuickSort(numbers,length);

        printArray(array,length,'o');

        free(array);
    }

    return 0;
}
