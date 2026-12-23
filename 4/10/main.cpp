#include <iostream>

// returns the absolute value of x
int abs(int x)
{
  if (x < 0)
    return -x; // early return (only when x < 0)

  return x;
}

int main()
{
  std::cout << "Enter an integer: ";
  int x {};
  std::cin >> x;

  if (x > 0)
      std::cout << "The value is positive\n";
  else if (x < 0)
      std::cout << "The value is negative\n";
  else
      std::cout << "The value is zero\n";

  if (x) // nonsensical, but for the sake of example...
      std::cout << "hi\n";
  else
      std::cout << "bye\n";

  std::cout << abs(4) << '\n'; // prints 4
  std::cout << abs(-3) << '\n'; // prints 3

  return 0;
}
