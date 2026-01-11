#include <iostream>

/* We'll use std directly without import, for that we will use the
scope operator, denoted as '::'. Using it is straightforward, when
we do 'nsp :: nm', we are trying to use the name 'nm' in the
namespace 'nsp' */

int main() {
  std::cout << "Enter two numbers" << std::endl;
  int a = 0, b = 0;
  // '>>' is an operator that writes the right-hand operand
  // on istream, and returns the left-hand side operand
  std::cin >> a >> b;
  /* '<<' is an operator that writes the right input to the osrtream, and
  returns the left-hand operand, for example 'std::cout << x' returns
  'std::cout', so we can make a chain operation when writing things to
  ostream */
  std::cout << a << "+" << b << "=" << a + b << "\n";
  /* Notice that above we used "\n" instead of 'endl', both add the new
  character but 'endl' makes and additional operation, it flushes the buffer
  allowing inmediate display in contexts like logging or debugging, however we
  must take into account that using endl carelessly could be a performance hit
  because frequent flushing can slow down output operations */
  return 0;
}