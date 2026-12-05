#include <stdio.h>
#include <stdlib.h>
#define _USE_MATH_DEFINES 
#include<math.h>
#include<locale.h>

void task1();
double fa(double x);
double fb(double x);
void task2();
double sin_n(double x, int n);
int fact(int a);
double sin_eps(double x, double eps);

int main(){
    setlocale(LC_ALL,"RUS");
    task2();
    return 0;
}
void task1(){
    double x;
    puts("Введите значение x");
    scanf("%lf", &x);
    printf("fa(x)=%lf, fb(x)=%lf, fa*fb=%lf, fa/fb=%lf, 2(fa+fb)=%lf",fa(x),fb(x),fa(x)*fb(x),fa(x)/fb(x),2*(fa(x)+fb(x)));
}
double fa(double x){
    double y;
    if(x <= 3) y = x*x - 3 * x + 9;
    else y = 1/(pow(x,3)+3);
    return y;
}
double fb(double x){
    return x * exp(sin(x*x));
}
void task2(){
    double x,eps;
    int n;
    puts("Введите значение x");
    scanf("%lf", &x);
    puts("Введите значение n");
    scanf("%d", &n);
    puts("Введите значение eps");
    scanf("%lf", &eps);
    printf("sin(x)=%lf, sin_n=%lf, sin_eps=%lf",sin(x),sin_n(x,n),sin_eps(x,eps));
}
double sin_n(double x, int n){
    double ans = x;
    for(int k = 2;k<=n;k++){
        ans += pow(-1,k-1) * pow(x,2*k-1) / fact(2*k-1);
    }
    return ans;
}
int fact(int a){
    double ans = 1;
    for(int b = 2;b<=a;b++){
        ans *= b;
    }
    return ans;
}
double sin_eps(double x,double eps){
    double ans = x,a = x;
    for(int k = 2;fabs(a) > eps;k++){
        a = pow(-1,k-1) * pow(x,2*k-1) / fact(2*k-1);
        ans += a;
    }
    return ans;
}