#include <stdio.h>
#include <math.h>

void task20() {
    int n, a, b, c;
    printf("задание 20\n");
    printf("введите трёхзначное число: ");
    scanf("%d", &n);
    a = n / 100;
    b = n / 10 % 10;
    c = n % 10;
    if (a == b && b == c) {
        printf("а) да, все цифры одинаковые\n");
    } else {
        printf("а) нет\n");
    }
    if (a == b || a == c || b == c) {
        printf("б) есть одинаковые цифры\n");
    } else {
        printf("б) одинаковых цифр нет\n");
    }
}

void task29() {
    int m, n;
    printf("задание 29\n");
    printf("введите m и n: ");
    scanf("%d %d", &m, &n);
    if (m != n) {
        if (m > n) {
            n = m;
        } else {
            m = n;
        }
    } else {
        m = 0;
        n = 0;
    }
    printf("m=%d n=%d\n", m, n);
}

void task33() {
    int a, b, c, k;
    printf("задание 33\n");
    printf("введите a, b, c: ");
    scanf("%d %d %d", &a, &b, &c);
    printf("введите k: ");
    scanf("%d", &k);
    if (a % k == 0) {
        printf("k делитель a\n");
    }
    if (b % k == 0) {
        printf("k делитель b\n");
    }
    if (c % k == 0) {
        printf("k делитель c\n");
    }
    if (a % k != 0 && b % k != 0 && c % k != 0) {
        printf("k не является делителем ни одного числа\n");
    }
}

void task65() {
    float x, s, c, t;
    printf("задание 65\n");
    printf("введите x: ");
    scanf("%f", &x);
    s = sin(x);
    c = cos(x);
    if (fabs(c) < 0.000001) {
        printf("tan x не имеет смысла\n");
        if (s <= c) {
            printf("sin x, cos x\n");
        } else {
            printf("cos x, sin x\n");
        }
    } else {
        t = tan(x);
        if (s <= c && c <= t) {
            printf("sin x, cos x, tan x\n");
        } else if (s <= t && t <= c) {
            printf("sin x, tan x, cos x\n");
        } else if (c <= s && s <= t) {
            printf("cos x, sin x, tan x\n");
        } else if (c <= t && t <= s) {
            printf("cos x, tan x, sin x\n");
        } else if (t <= s && s <= c) {
            printf("tan x, sin x, cos x\n");
        } else {
            printf("tan x, cos x, sin x\n");
        }
    }
}

void task72() {
    int a, b, s;
    printf("задание 72\n");
    printf("введите A и B: ");
    scanf("%d %d", &a, &b);
    s = a + b;
    if (s > 32767) {
        printf("переполнение!\n");
    } else {
        printf("сумма=%d\n", s);
    }
}

void task83() {
    float a, b, c;
    printf("задание 83\n");
    printf("введите a, b, c: ");
    scanf("%f %f %f", &a, &b, &c);
    if (a == b || a == c || b == c) {
        printf("есть равная пара\n");
    } else {
        printf("равных нет\n");
    }
}

void task86() {
    float a, b, c;
    printf("задание 86\n");
    printf("введите рост трёх человек: ");
    scanf("%f %f %f", &a, &b, &c);
    if (a == b && b == c) {
        printf("рост одинаковый\n");
    } else {
        printf("рост разный\n");
    }
}

void task90() {
    float a, b, c, x, y, p, q;
    printf("задание 90\n");
    printf("введите a, b, c (рёбра кирпича): ");
    scanf("%f %f %f", &a, &b, &c);
    printf("введите x, y (отверстие): ");
    scanf("%f %f", &x, &y);
    if (a >= b && a >= c) {
        p = b;
        q = c;
    } else if (b >= a && b >= c) {
        p = a;
        q = c;
    } else {
        p = a;
        q = b;
    }
    if ((p < x && q < y) || (p < y && q < x)) {
        printf("кирпич пройдёт\n");
    } else {
        printf("кирпич не пройдёт\n");
    }
}

void task94() {
    int n, s1, s2;
    printf("задание 94\n");
    printf("введите шестизначное число: ");
    scanf("%d", &n);
    s1 = n / 100000 + n / 10000 % 10 + n / 1000 % 10;
    s2 = n / 100 % 10 + n / 10 % 10 + n % 10;
    if (s1 == s2) {
        printf("счастливое\n");
    } else {
        printf("не счастливое\n");
    }
}

void task109() {
    int a, b, c;
    printf("задание 109\n");
    printf("введите три разных целых числа: ");
    scanf("%d %d %d", &a, &b, &c);
    if (a > b && a > c) {
        printf("а) наибольшее - первое\n");
    } else if (b > a && b > c) {
        printf("а) наибольшее - второе\n");
    } else {
        printf("а) наибольшее - третье\n");
    }
    if (a < b && a < c) {
        printf("б) наименьшее - первое\n");
    } else if (b < a && b < c) {
        printf("б) наименьшее - второе\n");
    } else {
        printf("б) наименьшее - третье\n");
    }
    if ((a > b && a < c) || (a > c && a < b)) {
        printf("в) среднее - первое\n");
    } else if ((b > a && b < c) || (b > c && b < a)) {
        printf("в) среднее - второе\n");
    } else {
        printf("в) среднее - третье\n");
    }
}

int main() {
    task20();
    task29();
    task33();
    task65();
    task72();
    task83();
    task86();
    task90();
    task94();
    task109();
    return 0;
}
