/*
Задача 2. Устранение дублирования

Дана программа. Определите, что она делает, и найдите дублирующийся код. 
Создайте функцию, которая будет устранять дублирование, и вместо повторяющегося кода вызывайте её. Результат работы программы не должен измениться.
Пример работы программы

5 в степени 2 = 25
3 в степени 3 = 27
4 в степени 4 = 256

*/

#include <iostream>
#include <windows.h>

#define COUT std::cout
#define ENDL std::endl

// функция возводит число value в указанную степень pow и выводит в консоль
void power (int value, int pow);


int main(int argc, char** argv)
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
	
    power(5, 2);
    power(3, 3);
    power(4, 4);

	return 0;
}


void power (int value, int pow) {

    int result{1};

    for (int i = 0; i < pow; i++)
        result *= value;

    COUT << value << " в степени " << pow << " = " << result << ENDL;
}
