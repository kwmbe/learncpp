#include <iostream>

char readChar() {
  char x{};

  // also accepts space
	std::cin.get(x);

  return x;
}

int main() {
  std::cout << "Enter a single character: ";

  char x{ readChar() };

  std::cout << "You entered '" << x << "', which has ASCII code " << x + 0 << ".\n";

	return 0;
}
