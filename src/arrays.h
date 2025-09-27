#ifndef ARRAYS_H
#define ARRAYS_H

#include <vector>

// Функція для обчислення суми елементів масиву
int arraySum(const std::vector<int>& arr);

// Функція для знаходження максимального елемента масиву
int findMax(const std::vector<int>& arr);

// Функція для сортування масиву за зростанням (bubble sort)
void bubbleSort(std::vector<int>& arr);

#endif // ARRAYS_H