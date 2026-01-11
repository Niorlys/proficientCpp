#include <iostream>

int main() {
  // we want to read an arbitrary amount of numbers
  int sum = 0, n = 0;
  // Next we test the state of the istream, which
  // is valid only if it haven't reached EOF or
  // an invalid input
  while (std::cin >> n) {
    sum += n;
    // Notices that you will get receving inputs until EOF or invalid input,
    // so for finishing the user in UNIX based systems could hold Ctrl+d or for
    // any system just input any key different from "\n".
  }
  std::cout << "Total sum: " << sum << std::endl;
  return 0;
}