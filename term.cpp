#include "term.h"
#include "variables.h"
void TermModule::nextTerm() {
    Data::terms++;
    Data::term *= Data::x * Data::x / Data::terms;
}
