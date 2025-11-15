#include <iostream>

void quick_sort(int* arr, int size) {
    if (size == 1)
        return;

    int pivot = arr[size - 1];

    int i = 0; 

    //Меняем местами.
    for (int j = 0; j < size - 1; j++) {
        if (arr[j] <= pivot) {
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
            i++;
        }
    }

    int temp = arr[i];
    arr[i] = arr[size - 1];
    arr[size - 1] = temp;

    if (i > 0) {
        quick_sort(arr, i); //Левая.
    }
    if (size - i - 1 > 0) {
        quick_sort(arr + i + 1, size - i - 1); //Правая.
    }
}

void print_array(int* arr, int size) {
    for (int i = 0; i < size; i++) {
        std::cout << arr[i];
        if (i < size - 1) std::cout << " ";
    }
    std::cout << std::endl;
}

void generalConclusion(int* arr, int size) {
    std::cout << "\nБез сортировки: "; 
    print_array(arr, size); //Вывод.

    quick_sort(arr, size); //Сортировка.


    std::cout << "После сортировки: ";
    print_array(arr, size);
}

int main() {
    setlocale(LC_ALL, "Rus");

    int arr1[] = { 3, 43, 38, 29, 18, 72, 57, 61, 2, 33 };
    int arr2[] = { 88, 91, 87, 59, 53, 49, 29, 16, 4, 27, 28, 89, 2, 25, 74 };
    int arr3[] = { 24, 66, 20, 79, 30, 16, 19, 62, 94, 59, 0, 7, 59, 90, 84, 60, 95, 62 };

    int size1 = sizeof(arr1) / sizeof(arr1[0]);
    int size2 = sizeof(arr2) / sizeof(arr2[0]);
    int size3 = sizeof(arr3) / sizeof(arr3[0]);

    generalConclusion(arr1, size1);
    generalConclusion(arr2, size2);
    generalConclusion(arr3, size3);

    return 0;
}