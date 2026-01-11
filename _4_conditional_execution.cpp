#include <iostream>

int main() {
  /*
  Here we need to accept a number lower than 10**6, and
  tell if it is a prime
  */
  int n;
  std::cout << "Enter a positive integer lower than 10^6" << std::endl;
  if (!(std::cin >> n)) {
    std::cerr << "Invalid input" << std::endl;
    return 1;
  }
  if (n >= 1000000) {
    std::cerr << "You must input a number lower than 10^6" << std::endl;
    return 1;
  }
  for (int i = 2; i * i <= n; i++)
    if (n % i == 0) {
      std::cout << n << " is not prime" << std::endl;
      return 0;
    }
  std::cout << n << " is indeed prime" << std::endl;
  return 0;
}