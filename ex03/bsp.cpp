#include "Point.hpp"

bool    egal(int x_1, int x_2, int y_1, int y_2)
{
    if (x_1 == x_2 && y_1 == y_2)
        return (0);
    return (1);
}

bool    line_p_aid(Point const *f1, Point const *f2, Point const *f3)
{
    int x_1 = f1->getx().getRawBits();
    int x_2 = f2->getx().getRawBits();
    int x_3 = f3->getx().getRawBits();
    int y_1 = f1->gety().getRawBits();
    int y_2 = f2->gety().getRawBits();
    int y_3 = f3->gety().getRawBits();

    if (!egal(x_1, x_2, y_1, y_2) || !egal(x_1, x_3, y_1, y_3) || !egal(x_2, x_3, y_2, y_3))
        return (0);
    if ((x_2 - x_1) * (y_3 - y_2) - (y_2 - y_1) * (x_3 - x_1) == 0)
        return (0);
    return (1);
}

bool    line_p(Point const *f1, Point const *f2, Point const *f3, Point const *P)
{
    bool s[3];

    s[0] = line_p_aid(f1,f2,P);//1 machi msta9min// 0 msta9min
    s[1] = line_p_aid(f1,f3,P);
    s[2] = line_p_aid(f2,f3,P);
    return (s[0] && s[1] && s[2]);
}

double  area(Point const *A, Point const *B, Point const *C)
{
    int x_a = A->getx().getRawBits();
    int x_b = B->getx().getRawBits();
    int x_c = C->getx().getRawBits();
    int y_a = A->gety().getRawBits();
    int y_b = B->gety().getRawBits();
    int y_c = C->gety().getRawBits();

    return (abs(x_a * (y_b - y_c) + x_b * (y_c - y_a) + x_c * (y_a - y_b))/2.0); 
}

bool    bsp(Point const a, Point const b, Point const c, Point const P)
{
    float S = area(&a, &b, &c);
    float S1 = area(&a, &b, &P);
    float S2 = area(&a, &c, &P);
    float S3 = area(&b, &c, &P);
    bool line = line_p(&a, &b, &c, &P); 
    return ((S == (S1 + S2 + S3)) && line);
}
