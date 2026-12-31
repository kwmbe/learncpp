#include <iostream>

float getHeight() {
  std::cout << "Enter the height of the tower in meters: ";

  float x{};

  std::cin >> x;

  return x;
}

void printHeight(int dt, float h) {
  if (h > 0)
    std::cout << "At " << dt << " seconds, the ball is at height: " << h << " meters\n";
  else
    std::cout << "At " << dt << " seconds, the ball is on the ground.\n";
}

float getFallDistance(int dt, float h) {
  return h - 9.8f * dt * dt / 2.0f;
}

int main() {
  float height{ getHeight() };

  for (int s = 0; getFallDistance(s, height) > 0; ++s) // I could add an extra variable to keep the fallen distance in, but
    printHeight(s, getFallDistance(s, height));        // calculating it is cheap enough that it's not worth the complexity

  return 0;
}
