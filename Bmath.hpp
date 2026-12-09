#pragma once
#include <stdexcept>

/*
  my basic math library
  built just for entertainment
  you can use it if you want
  and also this library is
  like a fork of math library
  from C
*/

namespace Bmath {

/* I took this code from
   https://stackoverflow.com/a/33299720
   from Jérôme(license: CC BY-Sa 3.0)
   so thanks Jérôme <3
*/

constexpr double sqrt(double x) {
  //used steps to block infinite looping
  int steps = 0;
  if (x < 0) {
    throw std::domain_error("Cannot take square root of a negative number");
  }
  if (x == 0)
    return 0;

  // I used binary search algorithm here

  double left = 0.0;
  double right = x / 2.0 + 1;
  double result = 0.0;

  while (right - left > 0.0000000001 && steps < 100) {
    double mid = left + (right - left) / 2;
    if (mid <= x / mid) {
      left = mid;
      result = mid;
    } else {
      right = mid;
    }
    steps++;
  }
  return result;
}

constexpr double pow(double x, int y) {
  double result = 1.0;
  if (y >= 0) {
    for (int i = 0; i < y; ++i) {
      result *= x;
    }
  }
  if (y < 0) {
    for (int i = 0; i > y; --i) {
      result /= x;
    }
  }
  return result;
}

constexpr double abs(double x) {
  if (x < 0) {
    x = x * -1;
  }
  return x;
}

constexpr double round(double x) {
  if (x >= 0) {
    x = x + 0.5;
  } else {
    x = x - 0.5;
  }
  return static_cast<long long>(x);
}

constexpr double ceil(double x) {
  long long truncated = static_cast<long long>(x);
  if (x > 0 && x != truncated) {
    return truncated + 1;
  }
  return truncated;
}

constexpr double floor(double x) {
  long long truncated = static_cast<long long>(x);
  if (x < 0 && x != truncated)
    return truncated - 1;

  else
    return truncated;
}

} // namespace Bmath
