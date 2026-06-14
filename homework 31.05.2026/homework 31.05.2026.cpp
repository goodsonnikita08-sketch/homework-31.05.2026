#include <iostream>
#include <Windows.h>

using namespace std;


// Задание 1

int* createArray(int size);

void fillArray(int* arr, int size);

void showArray(int* arr, int size);

void deleteArray(int* arr);

int* addElementEnd(int* arr, int& size, int value);

int* insertElement(int* arr, int& size, int index, int value);

int* deleteElement(int* arr, int& size, int index);


// Задание 2

bool isPrime(int number);

int* deletePrimeNumbers(int* arr, int size, int& newSize);


// Задание 3

void splitArray(int arr[], int size,
    int*& positiveArr, int& positiveSize,
    int*& negativeArr, int& negativeSize,
    int*& zeroArr, int& zeroSize);


int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    srand(time(NULL));


    // Задание 1

    cout << "Задание 1\n\n";

    int size;

    cout << "Введите размер массива: ";
    cin >> size;

    int* arr = createArray(size);

    fillArray(arr, size);

    cout << "Исходный массив:\n";
    showArray(arr, size);


    // Добавление в конец

    arr = addElementEnd(arr, size, 100);

    cout << "После добавления элемента в конец:\n";
    showArray(arr, size);


    // Вставка по индексу

    arr = insertElement(arr, size, 2, 555);

    cout << "После вставки элемента по индексу:\n";
    showArray(arr, size);


    // Удаление по индексу

    arr = deleteElement(arr, size, 3);

    cout << "После удаления элемента:\n";
    showArray(arr, size);


    deleteArray(arr);


    // Задание 2

    cout << "\nЗадание 2\n\n";

    int size2 = 10;

    int* arr2 = createArray(size2);

    fillArray(arr2, size2);

    cout << "Исходный массив:\n";
    showArray(arr2, size2);

    int newSize;

    int* newArr = deletePrimeNumbers(arr2, size2, newSize);

    cout << "Массив после удаления простых чисел:\n";
    showArray(newArr, newSize);

    deleteArray(arr2);
    deleteArray(newArr);


    // Задание 3

    cout << "\nЗадание 3\n\n";

    const int staticSize = 10;

    int staticArr[staticSize] = { -5, 0, 7, -2, 8, 0, -10, 15, 3, 0 };

    cout << "Исходный массив:\n";

    for (int i = 0; i < staticSize; i++) {

        cout << staticArr[i] << ' ';
    }

    cout << "\n\n";

    int* positiveArr;
    int* negativeArr;
    int* zeroArr;

    int positiveSize;
    int negativeSize;
    int zeroSize;

    splitArray(
        staticArr,
        staticSize,
        positiveArr,
        positiveSize,
        negativeArr,
        negativeSize,
        zeroArr,
        zeroSize
    );

    cout << "Положительные элементы:\n";
    showArray(positiveArr, positiveSize);

    cout << "Отрицательные элементы:\n";
    showArray(negativeArr, negativeSize);

    cout << "Нулевые элементы:\n";
    showArray(zeroArr, zeroSize);

    deleteArray(positiveArr);
    deleteArray(negativeArr);
    deleteArray(zeroArr);

}


// Задание 1

int* createArray(int size) {

    int* arr = new int[size];

    return arr;
}


void fillArray(int* arr, int size) {

    for (int i = 0; i < size; i++) {

        arr[i] = rand() % 41 - 20;
    }
}


void showArray(int* arr, int size) {

    for (int i = 0; i < size; i++) {

        cout << arr[i] << ' ';
    }

    cout << '\n';
}


void deleteArray(int* arr) {

    delete[] arr;
}


int* addElementEnd(int* arr, int& size, int value) {

    int* newArr = new int[size + 1];

    for (int i = 0; i < size; i++) {

        newArr[i] = arr[i];
    }

    newArr[size] = value;

    delete[] arr;

    size++;

    return newArr;
}


int* insertElement(int* arr, int& size, int index, int value) {

    int* newArr = new int[size + 1];

    for (int i = 0; i < index; i++) {

        newArr[i] = arr[i];
    }

    newArr[index] = value;

    for (int i = index; i < size; i++) {

        newArr[i + 1] = arr[i];
    }

    delete[] arr;

    size++;

    return newArr;
}


int* deleteElement(int* arr, int& size, int index) {

    int* newArr = new int[size - 1];

    int j = 0;

    for (int i = 0; i < size; i++) {

        if (i != index) {

            newArr[j] = arr[i];

            j++;
        }
    }

    delete[] arr;

    size--;

    return newArr;
}


// Задание 2

bool isPrime(int number) {

    if (number <= 1) {

        return false;
    }

    for (int i = 2; i < number; i++) {

        if (number % i == 0) {

            return false;
        }
    }

    return true;
}


int* deletePrimeNumbers(int* arr, int size, int& newSize) {

    newSize = 0;

    for (int i = 0; i < size; i++) {

        if (!isPrime(arr[i])) {

            newSize++;
        }
    }

    int* newArr = new int[newSize];

    int j = 0;

    for (int i = 0; i < size; i++) {

        if (!isPrime(arr[i])) {

            newArr[j] = arr[i];

            j++;
        }
    }

    return newArr;
}


// Задание 3

void splitArray(int arr[], int size,
    int*& positiveArr, int& positiveSize,
    int*& negativeArr, int& negativeSize,
    int*& zeroArr, int& zeroSize) {


    positiveSize = 0;
    negativeSize = 0;
    zeroSize = 0;


    for (int i = 0; i < size; i++) {

        if (arr[i] > 0) {

            positiveSize++;
        }
        else if (arr[i] < 0) {

            negativeSize++;
        }
        else {

            zeroSize++;
        }
    }


    positiveArr = new int[positiveSize];
    negativeArr = new int[negativeSize];
    zeroArr = new int[zeroSize];


    int positiveIndex = 0;
    int negativeIndex = 0;
    int zeroIndex = 0;


    for (int i = 0; i < size; i++) {

        if (arr[i] > 0) {

            positiveArr[positiveIndex] = arr[i];

            positiveIndex++;
        }
        else if (arr[i] < 0) {

            negativeArr[negativeIndex] = arr[i];

            negativeIndex++;
        }
        else {

            zeroArr[zeroIndex] = arr[i];

            zeroIndex++;
        }
    }
}