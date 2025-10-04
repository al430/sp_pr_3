// pr_3.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#define  _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cmath>
#include <string>


enum TypeFigur 
{
    circle, 
    rectangle, 
    triangle,
    standart
};

enum Color 
{
    red, 
    orange, 
    yellow, 
    green, 
    light_blue, 
    blue,
    purple
};

union Size 
{
    double number;
    char string[10];
};

class Figure 
{
    private:
        TypeFigur type;
        Color color;
        Size size;


    public:
        Figure() {

        }

        Figure(TypeFigur _type, Color _color, double _size[], double e)
        {
            double square;

            if (_type == circle) 
            {
                square = 3.141592653589793 * _size[0] * _size[0];
            }
            else if (_type == rectangle) 
            {
                square = _size[0] * _size[1];
            }
            else 
            {
                double p = (_size[0] + _size[1] + _size[2]) / 2;

                square = sqrt(p * (p-_size[0]) + (p - _size[1]) + (p - _size[2]));
            }

            color = _color;

            if (square >= e) 
            {
                size.number = square;
                type = _type;
            }
            else 
            {
                strncpy(size.string, "standart", 9);
                type = standart;
            }
        }


        void Print()
        {
            std::cout << "Figure - "<<type<<", color - "<<color<<std::endl;
            if (type == standart) 
            {
                std::cout << "size - " << size.string << std::endl;
            }
            else 
            {
                std::cout << "size - " << size.number << std::endl;
            }
        }
};


int main()
{
    Figure figur_arr[50];

    double e;
    std::cin >> e;

    int count_fill;
    std::cin >> count_fill;

    if (count_fill > 50) return 0;

    for (int i = 0; i < count_fill; i++) 
    {
        int color;
        std::cin >> color;
        if (color < 0 || color > 6) break;

        int type;
        std::cin >> type;
        if (type < 0 || type > 2) break;

        double* size = new double[type + 1];

        for (int j = 0; j <= type; j++) 
        {
            std::cin >> size[j];
        }

        figur_arr[i] = Figure(static_cast<TypeFigur>(type), static_cast<Color>(color), size, e);
    }

    for (int i = 0; i < count_fill; i++) 
    {
        figur_arr[i].Print();
        std::cout << "\nk";
    }


    std::cout << "Hello World!\n";
    
}

// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.
