/*
Умова (ЛР 9.1, варіант 3): табулювати exp(x*x) за рядом
1 + x^2/1! + x^4/2! + ... на [xStart; xEnd] з кроком step
та точністю eps. Обчислювати доданки рекурентно.
Кожна функція — в окремому модулі, глобальні дані — у namespace.
*/
#include <iostream>
#include <iomanip>
#include <cmath>
#include "variables.h"
#include "series.h"

int main() {
    using namespace Data;
    std::cout << "xStart xEnd step eps: ";
    if (!(std::cin >> xStart >> xEnd >> step >> eps) ||
        step <= 0 || eps <= 0 || xStart > xEnd ||
        (xEnd - xStart) / step > 1000 ||
        std::fmax(std::fabs(xStart), std::fabs(xEnd)) > 5) {
        std::cerr << "Invalid parameters (use |x| <= 5).\n";
        return 1;
    }
    std::cout << std::fixed << std::setprecision(8);
    std::cout << std::setw(10) << "x" << std::setw(18) << "exp(x*x)"
        << std::setw(18) << "series" << std::setw(10) << "terms" << '\n';
    int rows = static_cast<int>((xEnd - xStart) / step + 1e-9);
    for (int i = 0; i <= rows; ++i) {
        x = xStart + i * step;
        SeriesModule::calculate();
        std::cout << std::setw(10) << x << std::setw(18) << std::exp(x * x)
            << std::setw(18) << sum << std::setw(10) << terms + 1 << '\n';
    }
}
