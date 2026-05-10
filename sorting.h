#ifndef SORTING_H
#define SORTING_H


void ArrayCopy(int Array[], int Copy[],int _length);

int* BubbleSort(int Array[],int _length);

int* InsertionSort(int Array[],int _length);

int* SelectionSort(int Array[],int _length);

int MergeSort(int Array[],int Left, int Right);

void Merge(int Array[], int Left, int Mid, int Right);

int* QuickSort(int Array[],int _length);

void Quick(int* Array,int Left,int Right);

#endif
