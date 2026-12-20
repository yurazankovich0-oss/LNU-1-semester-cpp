#include "P.h"

double Chuslo_P(double eps)
{
    double P = 0;
    double Dodanok = eps;
    int k = 0;
    while (fabs(Dodanok) >= eps) {
       Dodanok = 4 * (pow(-1, k) / (2 * k + 1));
       if (fabs(Dodanok) < eps)
           break;
       P += Dodanok;
       k++;
    }

    return P;
}
