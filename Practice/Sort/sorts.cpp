#include <iostream>

using namespace std;

void printArr(int *arr, int n) {
    for(int i = 0; i < n; i++) {
        cout << arr[i] << "\t";
    }
    cout << endl;
}

void swap(int *arr1, int *arr2) {
    int *tmp = arr1;
    arr2 = arr1;
    arr1 = tmp;
}

void selectionSort(int *array, int n) {
    for(int i = 0; i < n - 1; i++) {
        for(int j = i + 1; j < n; j++) {
            if(array[i] < array[j]) {
                swap(array[i], array[j]);
            }
        }
        
    }
}

void bubbleSort(int *arr, int n) {
    for(int i = 0; i < n; i++) 
        for(int j = 0; j < n - 1 - i; j++)
            if(arr[j] > arr[j + 1])
                swap(arr[j], arr[j + 1]);
}
void improvedBubbleSort(int *arr, int n) {
    bool swapHappend = true;

    for(int i = 0; swapHappend == true; i++) {
        swapHappend = false;
        for(int j = 0; j < n - 1 - i; j++) {
            if(arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
                swapHappend = true;
            }
        }
    }
}

void insertionSort(int *arr, int n) {
    int temp;
    int i, j;
    int num = 0;
    for(i = 1; i < n; i++) {
        temp = arr[i];
        for(j = i; j >= 1 && temp < arr[j - 1]; j--) {
            num++;
            arr[j] = arr[j - 1];
        }
        arr[j] = temp;
    }
    cout << num;
}

void insertionSort2(int *arr, int n) {
    int tmp, i, j;
    int num = 0;

    for(int i = 0; i < n; i++) {
        for(int j = i; j > 0; j--){ 
            if(arr[j] < arr[j - 1])
                swap(arr[j], arr[j - 1]);
            else 
                break;
            num++;
        }
    }
    cout << num;
}

void shellSort(int *arr, int n) {
    int i, j, tmp;
    for(int step = n / 2; step > 0; step = step/2) {
        for(i = step; i < n; i++) {
            tmp = arr[i];
            for(j = i; j >= step && arr[j - step] > tmp; j -= step)
                arr[j] = arr[j - step];
            arr[j] = tmp;
        }
    }
}

void shellSort2(int *arr, int n) {
    int i, j;

    for(int step = n/2; step > 0; step /= 2) {
        for(i = step; i < n; i++) {
            for(j = i; j >= step; j -= step) {
                if(arr[j] < arr[j - step])
                    swap(arr[j], arr[j - step]);
                else 
                    break;
            }
        }
    }
}

int main() {
    int a[100] = {6, 4, 1, 8, 7, 5, 3, 2};

    printArr(a, 8);
    //selectionSort(a, 10);
    //bubbleSort(a, 10);
    //improvedBubbleSort(a, 10);
    //insertionSort(a, 8);
    shellSort2(a, 8);
    printArr(a, 8);
    
}