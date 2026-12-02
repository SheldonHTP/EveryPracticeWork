#include <iostream>
#include <fstream>
#include <string>
using namespace std;

// функция для установки цвета по названию
void setConsoleColor(const string& color) {
    if (color == "winter") {
        system("color 31"); // голубой фон + синий текст
    }
    else if (color == "spring") {
        system("color 72"); // белый фон + зеленый текст
    }
    else if (color == "summer") {
        system("color 27"); // зеленый фон + белый текст
    }
    else if (color == "autumn") {
        system("color 64"); // жёлтый фон + красный текст
    }
    else {
        system("color 0F"); // по умолчанию: чёрный фон + белый текст
    }
}

int main() {
    setlocale(0, "");
    string color;

    ifstream fin("settings.txt"); //Создает объект fin для чтения из файла и открывает файл

    if (fin.is_open()) {// Проверка открытия файла
        // читаем сохраненные данные
        fin >> color;// Читает данные из файла (аналогично cin)
        fin.close(); //Закрывает файл и освобождает ресурсы

        setConsoleColor(color);

        cout << "Сохраненные настройки:" << endl;
        cout << "Любимое время года: " << color << endl;

        char choice;
        cout << "\nХотите изменить настройки? (y/n): ";
        cin >> choice;

        if (choice == 'y' || choice == 'Y') {
            cout << "Введите новое любимое время года (winter, spring, summer, autumn): ";
            cin >> color;

            ofstream fout("settings.txt"); //Создает объект fout для записи в файл и открывает файл
            //ofstream fout("settings.txt", ios::app); // Открываем для добавления, если нужно внести еще какие-то параметры в файл ios::app, если не указывать по умолчанию очищает
            fout << color; //Записывает данные в файл (аналогично cout)
            fout.close();

            cout << "Настройки обновлены!" << endl;
        }
    }
    else {
        // файла нет – вводим новые настройки
        cout << "Введите любимое время года (winter, spring, summer, autumn): ";
        cin >> color;


        ofstream fout("settings.txt");
        fout << color;
        fout.close();

        cout << "Настройки сохранены!" << endl;
    }

    return 0;
}
