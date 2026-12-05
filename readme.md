# Индивидуальное задание к 10 работе

## Условие задачи
![](condition.png)
## 1. Блок-схема
![](scheme.png)
## 2. Реализация программы
```c
#include <stdio.h>
#include <stdlib.h>
#define _USE_MATH_DEFINES 
#include<math.h>
#include<locale.h>

void draw_rectangle(int h, int a, char ch);
void draw_triangle(int h, char ch);
float area_rectangle(float a, float b);
float area_triangle(float a, float b);

int main(){
    setlocale(LC_ALL,"RUS");
    char ch,c,c2;
    int h,o;
    puts("Выберете фигуру. 1 - прямоугольник, 2 - треугольник");
    scanf("\n%c",&c);
    puts("Введите основание");
    scanf("\n%d",&o);
    puts("Введите высоту");
    scanf("\n%d",&h); 
    switch(c){
        case('1'):
            puts("Выберете операцию. \n1) расчитать площадь \n2) вывести определение фигуры \n3) нарисовать фигуру");
            scanf("\n%c",&c2);
            switch(c2){
                case('1'): printf("%f",area_rectangle(h, o)); break;
                case('2'): puts("Прямоугольник - это четырехугольник, у которого все углы прямые"); break;
                case('3'):
                    puts("Введите символ из которого будет строится фигура");
                    scanf("\n%c",&ch);
                    draw_rectangle(h, o, ch);
                    break;
                default: puts("Неверный символ");
            }
            break;
        case('2'):
            puts("Выберете операцию. \n1) расчитать площадь \n2) вывести определение фигуры \n3) нарисовать фигуру");
            scanf("\n%c",&c2);
            switch(c2){
                case('1'): printf("%f",area_triangle(h, o)); break;
                case('2'): puts("Треугольник - это геометрическая фигура, образованная тремя отрезками, которые соединяют три точки, не лежащие на одной прямой"); break;
                case('3'): 
                    puts("Введите символ из которого будет строится фигура");
                    scanf("\n%c",&ch);
                    draw_triangle(h, ch);
                    break;
                default: puts("Неверный символ");
            }
            break;
        default: puts("Неверный символ");
    }
}
void draw_rectangle(int h, int a, char ch){
    for(int row=1;row<=h;++row){
    for (int col = 1;col<=a;col++){
        printf("  %c",ch);
    }
    printf("\n");
    }
}
void draw_triangle(int h, char ch){
    int row, col;
    for(row=1;row<=h;++row){
        for (col = 0;col < h - row;col++){
        printf(" ");
        }
        for (col = 0;col < 2 * row - 1;col++){
            printf("%c",ch);
        }
    printf("\n");
    }
}
float area_rectangle(float a, float b){
    return a*b;
}
float area_triangle(float a, float b){
    return (b * a) / 2;
}
```
## 3. Информация о разработчике
Лепилин Владислав бТИИ-262
