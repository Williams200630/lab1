// Второе задание.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;


const int DIM1 = 5;  //строки
const int DIM2 = 5;       // колонки  
const int TOTAL = 25;     // Всего элементов (5*5)
const double PI = 3.14159265358979323846; 
// Инициализация одномерного массива - тут всё по формуле из задания
void initOneArray(double* oneD) {
    for (int n = 0; n < TOTAL; n++) {
        
        oneD[n] = n * sin(PI * n / 25.0);
    }
}

// из примера
void printOneArray(double* oneD) {
    cout << "[ ";
    for (int i = 0; i < TOTAL; i++) {
        cout << fixed << setprecision(4) << oneD[i]; // 4 знака после запятой
        if (i < TOTAL - 1) cout << " "; // пробелы между числами
    }
    cout << " ]" << endl; 
}

// Вывод двумерного массива
void printTwoArray(double** twoD) {
    cout << "=>" << endl << "[ ";
    for (int i = 0; i < DIM1; i++) {
        if (i > 0) cout << "  "; // отступ для новых строк кроме первой
        for (int j = 0; j < DIM2; j++) {
            cout << setw(8) << fixed << setprecision(4) << twoD[i][j]; // выравнивание в колонки
        }
        if (i < DIM1 - 1) cout << endl; // перенос кроме последней строки
    }
    cout << " ]" << endl; 
}

// 4) Преобразование 1D → 2D 
void convert1Dto2D(double* oneD, double** twoD) {
    int index = 0; 

    
    for (int i = 0; i < DIM1; i++) {
        for (int j = 0; j < DIM2; j++) {
            twoD[i][j] = oneD[index++]; 
        }
    }

   //типа преоброзавание
    for (int i = 0; i < DIM1; i++) {
        double sum = 0.0; 

        for (int j = 1; j < DIM2; j++) {
            sum += twoD[i][j]; // накапливаем сумму
        }
        // Заменяем первый элемент (индекс 0) на посчитанную сумму
        twoD[i][0] = sum; 
    }
}

int main() {
   

    // создаем одномерный массив из 25 элементов
    double* oneDarray = new double[TOTAL]; 

    // инициализируем его по формуле: x[n] = n ∙ sin(πn/25)
    initOneArray(oneDarray);
    printOneArray(oneDarray); // показываем что получилось

    // создаем двумерный массив 5x5 
    double** twoDarray = new double* [DIM1]; 
    for (int i = 0; i < DIM1; i++) {
        twoDarray[i] = new double[DIM2]; 
    }

    // преобразуем 1D в 2D 
    convert1Dto2D(oneDarray, twoDarray);
    printTwoArray(twoDarray); // выводим результат

    // очистка
    delete[] oneDarray; // сначала одномерный
    for (int i = 0; i < DIM1; i++) {
        delete[] twoDarray[i]; // потом каждую строку двумерного
    }
    delete[] twoDarray; // и наконец массив указателей

    return 0; 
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
