#include <cmath>
#include "series.h"
#include "term.h"
#include "variables.h"
void SeriesModule::calculate() {
    Data::terms = 0;
    Data::term = 1;
    Data::sum = 1;
    // Доданок a(n+1) = a(n) * x*x / (n+1).
    do {
        TermModule::nextTerm();
        Data::sum += Data::term;
    } while (std::fabs(Data::term) >= Data::eps && Data::terms < 100000);
}
