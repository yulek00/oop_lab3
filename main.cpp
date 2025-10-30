#include <iostream>
#include <limits>
#include "vector.h"
#include "triangle.h"
#include "hexagon.h" 
#include "octagon.h"

using namespace std;
using namespace figure;
using namespace vector;

int getIntInput(const string& prompt, int minVal, int maxVal) {
    int value;
    while (true) {
        cout << prompt;
        cin >> value;
        
        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Ошибка! Пожалуйста, введите целое число." << endl;
        } else if (value < minVal || value > maxVal) {
            cout << "Ошибка! Число должно быть в диапазоне от " << minVal << " до " << maxVal << "." << endl;
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        } else {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return value;
        }
    }
}

double getDoubleInput(const string& prompt) {
    double value;
    while (true) {
        cout << prompt;
        cin >> value;
        
        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Ошибка! Пожалуйста, введите число." << endl;
        } else {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return value;
        }
    }
}

Point getPointInput(int pointNumber) {
    cout << "Вершина " << pointNumber << ":" << endl;
    double x = getDoubleInput("  x: ");
    double y = getDoubleInput("  y: ");
    return Point(x, y);
}

int main() {
    Vector figures; 
    int choice = 0;
    
    cout << "Программа для работы с фигурами вращения" << endl;
    
    do {
        cout << "\nМеню:" << endl;
        cout << "1. Добавить фигуру" << endl;
        cout << "2. Удалить фигуру по индексу" << endl; 
        cout << "3. Вывести геометрические центры и площади всех фигур" << endl;
        cout << "4. Вывести общую площадь всех фигур" << endl;
        cout << "5. Выйти" << endl;
        
        choice = getIntInput("Выберите опцию: ", 1, 5);
        
        switch(choice) {
            case 1: {
                cout << "\nВыберите тип фигуры:" << endl;
                cout << "1 - Треугольник" << endl;
                cout << "2 - Шестиугольник" << endl;
                cout << "3 - Восьмиугольник" << endl;
                
                int type = getIntInput("Тип фигуры: ", 1, 3);
                
                Figure* newFigure = nullptr;
                
                if (type == 1) {
                    cout << "\nВведите " << TRIANGLE_VERTICES << " вершины треугольника:" << endl;
                    Point points[TRIANGLE_VERTICES];
                    for (int i = 0; i < TRIANGLE_VERTICES; ++i) {
                        points[i] = getPointInput(i + 1);
                    }
                    newFigure = new Triangle(points[0], points[1], points[2]);
                    
                } else if (type == 2) {
                    cout << "\nВведите " << HEXAGON_VERTICES << " вершин шестиугольника:" << endl;
                    Point points[HEXAGON_VERTICES];
                    for (int i = 0; i < HEXAGON_VERTICES; ++i) {
                        points[i] = getPointInput(i + 1);
                    }
                    newFigure = new Hexagon(points[0], points[1], points[2], 
                                          points[3], points[4], points[5]);
                    
                } else if (type == 3) {
                    cout << "\nВведите " << OCTAGON_VERTICES << " вершин восьмиугольника:" << endl;
                    Point points[OCTAGON_VERTICES];
                    for (int i = 0; i < OCTAGON_VERTICES; ++i) {
                        points[i] = getPointInput(i + 1);
                    }
                    newFigure = new Octagon(points[0], points[1], points[2], points[3],
                                          points[4], points[5], points[6], points[7]);
                }
                
                figures.PushBack(newFigure);
                cout << "Фигура добавлена!" << endl;
                break;
            }
            
            case 2: {
                if (figures.IsEmpty()) {
                    cout << "Вектор пуст!" << endl;
                    break;
                }
                
                cout << "Доступные индексы: 0 - " << figures.Size() - 1 << endl;
                size_t index = getIntInput("Введите индекс для удаления: ", 0, figures.Size() - 1);
                
                figures.Erase(index);
                cout << "Фигура с индексом " << index << " удалена." << endl;
                break;
            }
            
            case 3: {
                if (figures.IsEmpty()) {
                    cout << "Вектор пуст!" << endl;
                    break;
                }
                
                cout << "Геометрические центры и площади фигур:" << endl;
                for (size_t i = 0; i < figures.Size(); ++i) {
                    cout << "Фигура " << i << ": ";
                    cout << "Центр = " << figures[i]->GeomCenter();
                    cout << ", Площадь = " << figures[i]->Area() << endl;
                }
                break;
            }
            
            case 4: {
                if (figures.IsEmpty()) {
                    cout << "Вектор пуст!" << endl;
                    break;
                }
                
                double total = 0.0;
                for (size_t i = 0; i < figures.Size(); ++i) {
                    total += static_cast<double>(*figures[i]);
                }
                cout << "Общая площадь всех фигур: " << total << endl;
                break;
            }
            
            case 5:
                cout << "Выход из программы." << endl;
                break;
        }
        
    } while (choice != 5);
    
    return 0;
}