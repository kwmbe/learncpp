#include <iostream>

void resetInput() {
  // clear and ignore errors (until '\n') to allow further reads: https://stackoverflow.com/q/39282953
  std::cin.clear();
  std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

int main()
{
  char ch1{ 'a' }; // (preferred)
  std::cout << ch1; // cout prints character 'a'

  char ch2{ 98 }; // code point for 'b' (not preferred)
  std::cout << ch2; // cout prints a character ('b')

  std::cout << '\n' << "Input a keyboard character: ";

  char ch{};
  std::cin >> ch;
  std::cout << "You entered: " << ch << '\n';

  std::cin >> ch;
  std::cout << "Next non-whitespace char: " << ch << '\n';

  resetInput(); // the \n from the previous input will otherwise still be in the buffer,
                // this should probably be mentioned on learncpp?

  std::cout << "Input a keyboard character: ";

  std::cin.get(ch);
  std::cout << "You entered: " << ch << '\n';

  std::cin.get(ch);
  std::cout << "Next char: " << ch << '\n';

  resetInput();

  std::cout << "\"This is quoted text\"\n";
  std::cout << "This string contains a single backslash \\\n";
  std::cout << "6F in hex is char '\x6F'\n";
  std::cout << "12 in oct is char '\12'\n";

  std::cout << "test" << '/n'; // incorrect forward slash instead of '\n'

  return 0;
}
