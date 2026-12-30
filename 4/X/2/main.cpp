#include <iostream>

double getDouble() {
  std::cout << "Enter a double value: ";

  double x{};

  std::cin >> x;

  return x;
}

char getOperator() {
  std::cout << "Enter +, -, *, or /: ";

  char x{};

  std::cin >> x;

  return x;
}

double calculateOperation(double x, char o, double y) {
  switch (o) {
    case '+':
      return x + y;
    case '-':
      return x - y;
    case '*':
      return x * y;
    case '/':
      return x / y;
    default:
      return 0;
  }
}

int main() {
  double x{ getDouble() };
  double y{ getDouble() };
  char o{ getOperator() };

  if (!std::cin    // error bit set because of incorrect input
      || (o != '+'
      &&  o != '-'
      &&  o != '*'
      &&  o != '/')) return 1;

  double z{ calculateOperation(x, o, y)};

  std::cout << x << ' ' << o << ' ' << y << " is " << z << '\n';
  return 0;
}
