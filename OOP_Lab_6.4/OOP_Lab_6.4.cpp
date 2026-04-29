#include <iostream>
using namespace std;

// Шаблон функції для знаходження мінімального елемента масиву
template <typename T>
T findMin(T arr[], int size)
{
    // Перевірка на порожній масив
    if (size <= 0)
        throw exception("Array is empty");

    // Ініціалізація мінімального значення першим елементом
    T min = arr[0];

    // Прохід по масиву та пошук мінімального елемента
    for (int i = 1; i < size; i++)
    {
        if (arr[i] < min)
            min = arr[i];
    }

    // Повернення результату
    return min;
}

// Головна функція програми
int main()
{
    try
    {
        // Оголошення масиву типу int
        int arr1[] = { 5, 2, 8, 1, 9 };
        int size1 = 5;

        // Оголошення масиву типу double
        double arr2[] = { 3.5, 2.1, 4.8, 1.2 };
        int size2 = 4;

        // Оголошення масиву типу float
        float arr3[] = { 7.2f, 3.3f, 5.5f, 1.1f };
        int size3 = 4;

        // Оголошення масиву типу char
        char arr4[] = { 'z', 'a', 'k', 'b' };
        int size4 = 4;

        // Виклик шаблонної функції для різних типів
        cout << "Min element (int): " << findMin(arr1, size1) << endl;
        cout << "Min element (double): " << findMin(arr2, size2) << endl;
        cout << "Min element (float): " << findMin(arr3, size3) << endl;
        cout << "Min element (char): " << findMin(arr4, size4) << endl;
    }
    // Обробка винятків
    catch (exception e)
    {
        cerr << e.what() << endl;
    }

    return 0;
}