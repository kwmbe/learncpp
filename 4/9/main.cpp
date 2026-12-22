#include <iostream>

// returns true if x and y are equal, false otherwise
bool isEqual(int x, int y)
{
  return x == y; // operator== returns true if x equals y, and false otherwise
}

void resetInput() {
  // clear and ignore errors (until '\n') to allow further reads: https://stackoverflow.com/q/39282953
  std::cin.clear();
  std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

int main()
{
  std::cout << true << '\n';
  std::cout << false << '\n';

  std::cout << std::boolalpha; // print bools as true or false

  std::cout << true << '\n';
  std::cout << false << '\n';

  std::cout << std::noboolalpha; // print bools as integers

  bool b1 = 4 ; // copy initialization allows implicit conversion from int to bool
	std::cout << b1 << '\n';

	bool b2 = 0 ; // copy initialization allows implicit conversion from int to bool
	std::cout << b2 << '\n';

  bool b{}; // default initialize to false
	std::cout << "Enter a boolean value: ";
	std::cin >> b;
	std::cout << "You entered: " << b << '\n';

  resetInput();

  std::cin >> std::boolalpha; // accepts bools as true or false
	std::cout << "boolalpha set for std::cin\nEnter a boolean value: ";
	std::cin >> b;
	std::cout << "You entered: " << b << '\n';
  std::cin >> std::noboolalpha; // accepts bools as integers

  resetInput();

  std::cout << "Enter an integer: ";
  int x{};
  std::cin >> x;

  std::cout << "Enter another integer: ";
  int y{};
  std::cin >> y;

  std::cout << std::boolalpha; // print bools as true or false

  std::cout << x << " and " << y << " are equal? ";
  std::cout << isEqual(x, y) << '\n'; // will return true or false

  return 0;
}
