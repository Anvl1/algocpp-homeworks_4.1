#include <iostream>

void print_dynamic_array(int* arr, int logical_size, int actual_size)
{
    for (int i = 0; i < actual_size; ++i)
    {
        if (i < logical_size)
        {
            std::cout << arr[i] << " ";
        }
        else
        {
            std::cout << "_ ";
        }
    }
    std::cout << std::endl;
}

int main()
{
    int actual_size, logical_size;

    while (true)
    {
        std::cout << "Введите фактический размер массива: ";
        std::cin >> actual_size;

        std::cout << "Введите логический размер массива: ";
        std::cin >> logical_size;

        if (logical_size > actual_size)
        {
            std::cout << "Ошибка! Логический размер массива не может превышать фактический!" << std::endl;
        }
        else
        {
            break;
        }
    }

    // Создаем динамический массив
    int* arr = new int[actual_size];

    // Ввод элементов массива
    for (int i = 0; i < logical_size; ++i)
    {
        std::cout << "Введите arr[" << i << "]: ";
        std::cin >> arr[i];
    }

    // Вывод массива
    std::cout << "Динамический массив: ";
    print_dynamic_array(arr, logical_size, actual_size);

    // Освобождаем память
    delete[] arr;

    return 0;
}