#include <iostream>
#include <string>

using namespace std;

class Figure {
protected:
    int sides_count;  
    string name;       

   
    Figure(int count, const string& figureName)
        : sides_count(count), name(figureName) {
    }

public:
   
    Figure() : Figure(0, "Фигура") {}

  
    int get_sides_count() const {
        return sides_count;
    }

   
    string get_name() const {
        return name;
    }
};

class Triangle : public Figure {
public:
    Triangle() : Figure(3, "Треугольник") {}
};

class Quader : public Figure
{
public:
   Quader() : Figure(4, "Четырехугольник") {}


};
int main()

{
    setlocale(LC_ALL, "rus");
    Figure figure;
    Triangle trfyi;
    Quader qtyhb;

    cout << "Количество сторон" << endl;
    cout << figure.get_name() << ":" << endl;
    cout << trfyi.get_name() << ";" << figure.get_sides_count() << endl;
    cout << qtyhb.get_name() << ": " << qtyhb.get_sides_count() << endl;


    return 0;
}