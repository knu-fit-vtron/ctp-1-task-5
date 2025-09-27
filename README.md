# Лабораторна робота 5: Одновимірні масиви C++

## Завдання

Цей проєкт призначений для практики роботи з **одновимірними масивами (векторами)** в C++. Вам потрібно реалізувати 3 функції, які демонструють основні операції з масивами:

1. **Обчислення суми** - підрахунок суми всіх елементів масиву
2. **Пошук максимуму** - знаходження найбільшого елемента в масиві  
3. **Сортування** - упорядкування елементів масиву за зростанням

### Функції для реалізації

#### 1. `arraySum`
```cpp
int arraySum(const std::vector<int>& arr);
```
**Призначення:** Обчислює суму всіх елементів у масиві  
**Параметри:** `arr` - вектор цілих чисел  
**Повертає:** Суму всіх елементів  
**Приклад:** `arraySum({1, 2, 3, 4, 5})` → `15`

#### 2. `findMax`
```cpp
int findMax(const std::vector<int>& arr);
```
**Призначення:** Знаходить максимальний елемент у масиві  
**Параметри:** `arr` - вектор цілих чисел (не порожній)  
**Повертає:** Максимальне значення  
**Приклад:** `findMax({3, 1, 4, 1, 5})` → `5`

#### 3. `bubbleSort`
```cpp
void bubbleSort(std::vector<int>& arr);
```
**Призначення:** Сортує масив за зростанням методом бульбашки  
**Параметри:** `arr` - вектор цілих чисел (змінюється)  
**Повертає:** Нічого (змінює вхідний масив)  
**Приклад:** `bubbleSort({64, 34, 25})` → `{25, 34, 64}`

## Вказівки з реалізації

### Загальні принципи
1. **Використовуйте цикли:** `for`, `while` для перебору елементів масиву
2. **Обробляйте граничні випадки:** порожні масиви, масиви з одним елементом
3. **Оптимізуйте алгоритми:** для bubble sort можна додати оптимізації

### Детальні інструкції

#### Для `arraySum`:
- Ініціалізуйте змінну суми нулем
- Переберіть всі елементи масиву в циклі
- Додайте кожен елемент до суми
- Поверніть результат

#### Для `findMax`:
- Перевірте, чи масив не порожній
- Ініціалізуйте максимум першим елементом
- Порівняйте з рештою елементів у циклі
- Оновлюйте максимум при знаходженні більшого елемента

#### Для `bubbleSort`:
- Використайте вкладені цикли `for`
- Зовнішній цикл: від 0 до розміру масиву
- Внутрішній цикл: від 0 до (розмір - i - 1)
- Порівнюйте сусідні елементи та міняйте місцями при потребі
- Використовуйте `std::swap(arr[j], arr[j+1])` для обміну

## Швидкий старт

1. **Клонуйте репозиторій** або завантажте файли
2. **Відкрийте проєкт** у VS Code
3. **Реалізуйте функції** в `src/arrays.cpp` (замініть TODO)
4. **Скомпілюйте та запустіть тести** (дивіться нижче)
5. **Повторюйте кроки 3-4** до успішного проходження всіх тестів

## Компіляція та запуск

### Windows (MinGW)
```bash
mkdir build
cd build
cmake -G "MinGW Makefiles" ..
mingw32-make
.\tests.exe
```

### Windows (Visual Studio)
```bash
mkdir build
cd build
cmake ..
cmake --build . --config Debug
.\Debug\tests.exe
```

### Linux/macOS
```bash
mkdir build
cd build
cmake ..
make
./tests
```

## Структура проєкту

```
ctp-1-task-5/
├── src/
│   ├── arrays.h          # Оголошення функцій
│   └── arrays.cpp        # Реалізація функцій (TODO)
├── test/
│   ├── include/
│   │   └── test_framework.h  # Тестовий фреймворк
│   └── test.cpp          # Тести
├── .vscode/              # Конфігурація VS Code
├── CMakeLists.txt        # Конфігурація збірки
└── README.md            # Ця документація
```

## Відладка у VS Code

### Покроковий приклад відладки

**Приклад 1: Відладка функції `arraySum`**

1. **Поставте breakpoint** у файлі `src/arrays.cpp` на рядку з ініціалізацією:
   ```cpp
   int sum = 0;  // <-- Клікніть ліворуч від цього рядка
   ```

2. **Поставте breakpoint** у файлі `test/test.cpp` на рядку з викликом:
   ```cpp
   ASSERT(arraySum(numbers1) == 15);  // <-- І тут
   ```

3. **Натисніть F5** - програма запуститься у режимі відладки

4. **Перевіряйте змінні:** У панелі Variables дивіться значення `sum`, `arr`, `i`

5. **Крокуйте код:** F10 (Step Over), F11 (Step Into)

### Практичні поради для відладки

#### Відладка конкретної функції
```cpp
int arraySum(const std::vector<int>& arr) {
    int sum = 0;  // <-- Поставте breakpoint тут
    for (size_t i = 0; i < arr.size(); ++i) {
        sum += arr[i];  // <-- І тут для перевірки кожної ітерації
    }
    return sum;  // <-- І тут для перевірки результату
}
```

#### Використання Watch виразів
Додайте у Watch panel:
- `arr.size()` - розмір масиву
- `arr[i]` - поточний елемент
- `sum` - поточна сума
- `i` - поточний індекс

#### Відладка тестів
Поставте breakpoint у тестовій функції:
```cpp
bool test_array_sum() {
    std::vector<int> numbers1 = {1, 2, 3, 4, 5};  // <-- Breakpoint
    ASSERT(arraySum(numbers1) == 15);  // <-- І тут
    return true;
}
```

### Альтернативи для відладки

#### Консольне виведення
```cpp
#include <iostream>

int arraySum(const std::vector<int>& arr) {
    std::cout << "arraySum called with " << arr.size() << " elements" << std::endl;
    
    int sum = 0;
    for (size_t i = 0; i < arr.size(); ++i) {
        sum += arr[i];
        std::cout << "i=" << i << ", arr[i]=" << arr[i] << ", sum=" << sum << std::endl;
    }
    
    std::cout << "Final sum: " << sum << std::endl;
    return sum;
}
```

#### Використання assert для перевірок
```cpp
#include <cassert>

int findMax(const std::vector<int>& arr) {
    assert(!arr.empty());  // Перевірка на порожній масив
    
    int maximum = arr[0];
    for (size_t i = 1; i < arr.size(); ++i) {
        assert(i < arr.size());  // Перевірка індексу
        if (arr[i] > maximum) {
            maximum = arr[i];
        }
    }
    return maximum;
}
```

## Тестування

### Результати тестування

**При успішному виконанні завдання** ви побачите:

```
Running tests for Array Practice Functions...

Running test_array_sum... PASSED
Running test_find_max... PASSED
Running test_bubble_sort... PASSED

Test summary:
Total tests: 3
Failed tests: 0

All tests passed! Congratulations!
```

**При незавершеному завданні** (з заглушками) ви побачите:

```
Running tests for Array Practice Functions...

Running test_array_sum... Test failed at ...\test.cpp:9
Assertion failed: arraySum(numbers1) == 15
FAILED
Running test_find_max... Test failed at ...\test.cpp:38
Assertion failed: findMax(numbers1) == 9
FAILED
Running test_bubble_sort... Test failed at ...\test.cpp:73
Vectors are not equal
Expected: [11, 12, 22, 25, 34, 64, 90]
Actual:   [64, 34, 25, 12, 22, 11, 90]
FAILED

Test summary:
Total tests: 3
Failed tests: 3

Some tests failed. Please check your implementation.
```

**Що означають результати:**
- **PASSED** - тест пройшов успішно
- **FAILED** - тест не пройшов, потрібно перевірити реалізацію

### Тестові випадки

Програма включає комплексні тести для всіх функцій:

1. **Тести arraySum:** різні розміри масивів, від'ємні числа, порожні масиви
2. **Тести findMax:** пошук максимуму серед додатних, від'ємних та однакових чисел
3. **Тести bubbleSort:** сортування різних типів масивів, включаючи вже відсортовані

### Додаткові тести

Якщо хочете додати власні тести, можете модифікувати функції в `test/test.cpp` або додати нові виклики у функцію `main()`.

## Корисні поради для розробки

### Алгоритмічні підходи

#### Bubble Sort - покрокове пояснення:
```cpp
void bubbleSort(std::vector<int>& arr) {
    int n = arr.size();
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                std::swap(arr[j], arr[j + 1]);
            }
        }
    }
}
```

### Альтернативні реалізації
Спробуйте реалізувати функції різними способами:
- **Range-based for:** `for (const auto& element : arr)`
- **Ітератори:** `for (auto it = arr.begin(); it != arr.end(); ++it)`
- **Алгоритми STL:** `std::accumulate`, `std::max_element`, `std::sort`

### Тестування власних функцій
Ви можете додати власні тести у функцію `main()` файлу `test.cpp`:
```cpp
// Додайте перед RUN_TEST макросами
std::vector<int> my_test = {1, 2, 3};
std::cout << "My test sum: " << arraySum(my_test) << std::endl;
```

При успішному виконанні всіх тестів ви побачите повідомлення "All tests passed! Congratulations!".

## Часті помилки та їх усунення

### Помилки компіляції
- **Не підключено заголовок:** Переконайтеся, що `#include "arrays.h"` присутній
- **Неправильний тип:** Використовуйте `std::vector<int>` для масивів
- **Відсутня крапка з комою:** Перевірте синтаксис C++
- **Попередження unused parameter:** Це нормально для незавершених функцій

**Приклад успішної компіляції:**
```
[ 25%] Building CXX object CMakeFiles/arrays.dir/src/arrays.cpp.obj
[ 50%] Linking CXX static library libarrays.a
[ 50%] Built target arrays
[ 75%] Building CXX object CMakeFiles/tests.dir/test/test.cpp.obj
[100%] Linking CXX executable tests.exe
[100%] Built target tests
```

### Логічні помилки
- **Неправильні індекси:** Пам'ятайте, що індексація починається з 0
- **Порожні масиви:** Завжди перевіряйте `arr.empty()` перед доступом
- **Нескінченні цикли:** Переконайтеся, що умови циклу правильні

### Помилки тестування
- **Неправильний результат:** Перевірте логіку алгоритму покроково
- **Збій програми:** Можлива помилка доступу до пам'яті, використовуйте відладчик

Удачі у виконанні завдання! 🚀