/* We use the standard library that comes bundled with the compiler,
The STD Library is the implementation of a wide range of tools
for almost all basic programming tasks like input/output operations,
string manipulations, algorithms and so on.*/
#include <iostream>
// Namespaces is a context for names, that allows us to avoid naming collisions
// when defining our owns names for variables, functions and so on. All the
// names defined by the standard library are in the 'std' namespace
using namespace std; // Notices that his is ok for small learning program, but
                     // in general it is descouraged

int main() {
  cout << "Hello World" << endl;
  return 0;
}
