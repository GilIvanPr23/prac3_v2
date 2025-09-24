// prac3_v2.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>

union ShapeUnion {
    float circle;
    float rectangle[2];
    float triangle[3];
};

struct Shape {
    char type;
    short color;
    ShapeUnion data;
    float area;
};

float Area(Shape shape) {
    if (shape.type == 'c') {
        return 3.14 * shape.data.circle * shape.data.circle;
    }
    else if (shape.type == 'r') {
        return shape.data.rectangle[0] * shape.data.rectangle[1];
    }
    else if (shape.type == 't') {
        float p = (shape.data.triangle[0] + shape.data.triangle[1] + shape.data.triangle[2]) / 2;
        return sqrt(p * (p - shape.data.triangle[0]) * (p - shape.data.triangle[1]) * (p - shape.data.triangle[2]));
    }
    else return 0;
}

void printShape(Shape shape) {
    std::string colors[] = {"Зеленый", "Оранжевый", "Синий", "Красный", "Серый", "Черный", "Лиловый"};

    std::cout << "Фигура: ";
    
    if (shape.type == 'c') {
        std::cout << "Круг (" << colors[shape.color] << "), радиус=" << shape.data.circle;
    }
    else if (shape.type == 'r') {
        std::cout << "Прямоугольник (" << colors[shape.color] << "), стороны=" << shape.data.rectangle[0] << "x" << shape.data.rectangle[1];
    }
    else if (shape.type == 't') {
        std::cout << "Треугольник (" << colors[shape.color] << "), стороны=" << shape.data.triangle[0] << "x" << shape.data.triangle[1] << "x" << shape.data.triangle[2];
    }
    
    std::cout << " площадь=" << shape.area << std::endl;
}

int main()
{
    setlocale(LC_ALL, "Russian");

    Shape shapes[3];

    shapes[0].type = 'c';
    shapes[0].color = 2;
    shapes[0].data.circle = 3.5;
    shapes[0].area = Area(shapes[0]);

    shapes[1].type = 't';
    shapes[1].color = 3;
    shapes[1].data.triangle[0] = 7.0;
    shapes[1].data.triangle[1] = 5.0;
    shapes[1].data.triangle[2] = 8.0;
    shapes[1].area = Area(shapes[1]);

    shapes[2].type = 'r';
    shapes[2].color = 5;
    shapes[2].data.rectangle[0] = 5.0;
    shapes[2].data.rectangle[1] = 8.0;
    shapes[2].area = Area(shapes[2]);

   

    for (short i = 0; i < 2; i++) {
        for (short j = 0; j < 2 - i; j++) {
            if (shapes[j].area > shapes[j + 1].area) {
                Shape temp = shapes[j];
                shapes[j] = shapes[j + 1];
                shapes[j + 1] = temp;
            }
        }
    }

    std::cout << "Отсортированный по площади:" << std::endl;
    for (short i = 0; i < 3; i++) {
        printShape(shapes[i]);
    }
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
