#include <iostream>
using namespace std;

/*We'll calculate the sum of all even number up to a given numer,
and also the sum of all odd numbers from that number down to 1
using while, and the sum of all squares up to the given number using a for
*/
int main() {
  int n = 0;
  cout << "Enter a positive integer number: ";
  cin >> n;
  int i = 2, e_sum = 0, o_sum = 0, sq_sum = 0;
  while (i <= n) {
    e_sum += i * ((i % 2 + 1) % 2);
    ++i; // ++ is the unary operator equivalent to i = i+1
  }
  i = n;
  while (i >= 1) {
    o_sum += i * (i % 2);
    --i; // similar to ++ but decreasing the value by 1
  }

  for (int j = 1; j * j <= n; j++)
    sq_sum += j * j;

  cout << "Even sum: " << e_sum << endl;
  cout << "Odd sum: " << o_sum << endl;
  cout << "Squares sum: " << sq_sum << endl;

  return 0;
}