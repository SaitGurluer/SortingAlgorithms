#include "sorting.h"
#include <stdlib.h>
void ArrayCopy(int Array[], int Copy[],int _length){
    for(int i = 0; i < _length;i++){
        Copy[i] = Array[i];
    }
}


int* BubbleSort(int Array[],int _length)
{
    int temp = 0;
    int* NewArray = malloc(_length * sizeof(int));
    ArrayCopy(Array,NewArray,_length);

    for(int i = 0; i<_length-1;i++){
        for(int j=0;j<_length-i-1;j++){
            if(NewArray[j]>NewArray[j+1]){
                temp = NewArray[j];
                NewArray[j]= NewArray[j+1];
                NewArray[j+1]=temp;
            }
        }
    }
    return NewArray;
}


int* InsertionSort(int Array[],int _length){


    int* NewArray = malloc(_length * sizeof(int));
    ArrayCopy(Array,NewArray,_length);

    for(int i=1; i<_length;i++){

        int temp = NewArray[i];
        int j = i-1;

        while(j>=0 && NewArray[j]>temp){

            NewArray[j+1]=NewArray[j];
            j--;
        }

        NewArray[j+1]=temp;
    }

    return NewArray;

}


int* SelectionSort(int Array[],int _length){

    int* NewArray = malloc(_length * sizeof(int));
    ArrayCopy(Array,NewArray,_length);

    for(int i = 0 ; i <_length; i++){

        int minIndex = i;

        for(int j = i+1 ; j<_length;j++){
            if(NewArray[j]<NewArray[minIndex]){
                minIndex = j;
            }
        }
        if(minIndex != i){
            int temp = NewArray[i];
            NewArray[i]= NewArray[minIndex];
            NewArray[minIndex]=temp;
        }


    }

    return NewArray;

}

void Merge(int Array[], int Left, int Mid, int Right){

    int FirstArrayStartElement = Left;
    int SecondArrayStartElement =Mid+1;
    int TempArrayStart = 0;

    int *TempArray = malloc((Right-Left+1)*sizeof(int));

    while(FirstArrayStartElement <= Mid && SecondArrayStartElement<= Right){
        if(Array[FirstArrayStartElement]<Array[SecondArrayStartElement]){
            TempArray[TempArrayStart++]=Array[FirstArrayStartElement++];
        }else{
            TempArray[TempArrayStart++]=Array[SecondArrayStartElement++];
        }
    }

    while(FirstArrayStartElement<=Mid){
        TempArray[TempArrayStart++]=Array[FirstArrayStartElement++];
    }

    while(SecondArrayStartElement<=Right){
        TempArray[TempArrayStart++]=Array[SecondArrayStartElement++];
    }

    for (int i = Left, k = 0; i <= Right; i++, k++) {
        Array[i] = TempArray[k];
    }

    free(TempArray);

}

int MergeSort(int Array[],int Left,int Right){


    if(Left>=Right)
        return 0;

    int Mid = (Left+Right)/2;

    MergeSort(Array , Left ,Mid);
    MergeSort(Array , (Mid+1),Right);

    Merge(Array, Left, Mid, Right);




}

void Quick(int* NewArray,int Left , int Right)
{
    if(Left >= Right)
        return ;

    int i = Left;
    int pivot = NewArray[Right];

    for(int j =Left;j<Right;j++){

        if(NewArray[j]<pivot){
           int temp = NewArray[i];
           NewArray[i] = NewArray[j];
           NewArray[j]=temp;
           i++;
        }
    }

   int temp = NewArray[i];
   NewArray[i] = NewArray[Right];
   NewArray[Right]=temp;

   Quick(NewArray, Left, i - 1);  // Left Part
   Quick(NewArray, i + 1, Right);  // Right Part



}


int* QuickSort(int Array[],int _length){

    int* NewArray = malloc(_length * sizeof(int));
    ArrayCopy(Array,NewArray,_length);

    Quick(NewArray,0,_length-1);

    return NewArray;

}

