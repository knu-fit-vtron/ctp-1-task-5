#include "include/test_framework.h"
#include "../src/arrays.h"
#include <vector>

// Тест для функції arraySum
bool test_array_sum() {
    // Тест 1: Звичайний масив
    std::vector<int> numbers1 = {1, 2, 3, 4, 5};
    ASSERT(arraySum(numbers1) == 15);
    
    // Тест 2: Масив з від'ємними числами
    std::vector<int> numbers2 = {-1, -2, -3};
    ASSERT(arraySum(numbers2) == -6);
    
    // Тест 3: Порожній масив
    std::vector<int> empty_vector = {};
    ASSERT(arraySum(empty_vector) == 0);
    
    // Тест 4: Один елемент
    std::vector<int> single_element = {42};
    ASSERT(arraySum(single_element) == 42);
    
    // Тест 5: Великі числа
    std::vector<int> large_numbers = {1000, 2000, 3000};
    ASSERT(arraySum(large_numbers) == 6000);
    
    // Тест 6: Змішані числа
    std::vector<int> mixed = {-10, 5, -3, 8, 0};
    ASSERT(arraySum(mixed) == 0);
    
    return true;
}

// Тест для функції findMax
bool test_find_max() {
    // Тест 1: Звичайний масив
    std::vector<int> numbers1 = {1, 5, 3, 9, 2};
    ASSERT(findMax(numbers1) == 9);
    
    // Тест 2: Від'ємні числа
    std::vector<int> numbers2 = {-5, -1, -10, -3};
    ASSERT(findMax(numbers2) == -1);
    
    // Тест 3: Один елемент
    std::vector<int> single_element = {42};
    ASSERT(findMax(single_element) == 42);
    
    // Тест 4: Однакові елементи
    std::vector<int> equal_elements = {7, 7, 7, 7};
    ASSERT(findMax(equal_elements) == 7);
    
    // Тест 5: Максимум на початку
    std::vector<int> max_first = {10, 5, 3, 1};
    ASSERT(findMax(max_first) == 10);
    
    // Тест 6: Максимум в кінці
    std::vector<int> max_last = {1, 3, 5, 10};
    ASSERT(findMax(max_last) == 10);
    
    // Тест 7: Змішані числа з нулем
    std::vector<int> with_zero = {-5, 0, -3, -1};
    ASSERT(findMax(with_zero) == 0);
    
    return true;
}

// Тест для функції bubbleSort
bool test_bubble_sort() {
    // Тест 1: Звичайний масив
    std::vector<int> numbers1 = {64, 34, 25, 12, 22, 11, 90};
    std::vector<int> expected1 = {11, 12, 22, 25, 34, 64, 90};
    bubbleSort(numbers1);
    ASSERT_VECTORS_EQUAL(expected1, numbers1);
    
    // Тест 2: Вже відсортований масив
    std::vector<int> numbers2 = {1, 2, 3, 4, 5};
    std::vector<int> expected2 = {1, 2, 3, 4, 5};
    bubbleSort(numbers2);
    ASSERT_VECTORS_EQUAL(expected2, numbers2);
    
    // Тест 3: Зворотно відсортований масив
    std::vector<int> numbers3 = {5, 4, 3, 2, 1};
    std::vector<int> expected3 = {1, 2, 3, 4, 5};
    bubbleSort(numbers3);
    ASSERT_VECTORS_EQUAL(expected3, numbers3);
    
    // Тест 4: Один елемент
    std::vector<int> numbers4 = {42};
    std::vector<int> expected4 = {42};
    bubbleSort(numbers4);
    ASSERT_VECTORS_EQUAL(expected4, numbers4);
    
    // Тест 5: Порожній масив
    std::vector<int> numbers5 = {};
    std::vector<int> expected5 = {};
    bubbleSort(numbers5);
    ASSERT_VECTORS_EQUAL(expected5, numbers5);
    
    // Тест 6: Однакові елементи
    std::vector<int> numbers6 = {3, 3, 3, 3};
    std::vector<int> expected6 = {3, 3, 3, 3};
    bubbleSort(numbers6);
    ASSERT_VECTORS_EQUAL(expected6, numbers6);
    
    // Тест 7: Від'ємні числа
    std::vector<int> numbers7 = {-1, -5, -2, -8, -3};
    std::vector<int> expected7 = {-8, -5, -3, -2, -1};
    bubbleSort(numbers7);
    ASSERT_VECTORS_EQUAL(expected7, numbers7);
    
    // Тест 8: Змішані числа
    std::vector<int> numbers8 = {0, -1, 5, -3, 2};
    std::vector<int> expected8 = {-3, -1, 0, 2, 5};
    bubbleSort(numbers8);
    ASSERT_VECTORS_EQUAL(expected8, numbers8);
    
    return true;
}

int main() {
    std::cout << "Running tests for Array Practice Functions...\n\n";
    
    int total_tests = 0;
    int passed_tests = 0;
    int failed_tests = 0;
    
    RUN_TEST(test_array_sum);
    RUN_TEST(test_find_max);
    RUN_TEST(test_bubble_sort);
    
    std::cout << "\nTest summary:\n";
    std::cout << "Total tests: " << total_tests << "\n";
    std::cout << "Failed tests: " << failed_tests << "\n";
    
    if (failed_tests == 0) {
        std::cout << "\nAll tests passed! Congratulations!\n";
        return 0;
    } else {
        std::cout << "\nSome tests failed. Please check your implementation.\n";
        return 1;
    }
}