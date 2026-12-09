#pragma once

/*
  my basic math library
  built just for entertainment
  you can use it if you want
  and also this library is
  like a fork of math library
  from C
*/

namespace Bmath {

struct MathError {
  const char *errmessage;
  const char *what() const { return errmessage; }
};

template <typename First, typename... Rest>
auto add(First first, Rest... rest) {
  return (first + ... + rest);
}

template <typename First, typename... Rest>
auto subtract(First first, Rest... rest) {
  return (first - ... - rest);
}

template <typename First, typename... Rest>
auto divide(First first, Rest... rest) {
  if (((rest == 0) || ...)) {
    throw MathError{"you can't divide with 0"};
  }
  //Convert the argument to double to prevent integer division (you can also use static_cast)
  double firstdouble = first;
  return (firstdouble / ... / rest);
}

template <typename First, typename... Rest>
auto multiply(First first, Rest... rest) {
  return (first * ... * rest);
}

/* I took this code from
   https://stackoverflow.com/a/33299720
   from Jérôme(license: CC BY-Sa 3.0)
   so thanks Jérôme <3
*/

inline double sqrt(double x) {
  //used steps to block infinite looping
  int steps = 0;
  if (x < 0) {
    throw MathError{"You cant squareroot a negative number"};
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

inline double pow(double x, int y) {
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

inline double abs(double x) {
  if (x < 0) {
    x = x * -1;
  }
  return x;
}

inline double round(double x) {
  if (x >= 0) {
    x = x + 0.5;
  } else {
    x = x - 0.5;
  }
  return static_cast<long long>(x);
}

inline double ceil(double x) {
  long long truncated = static_cast<long long>(x);
  if (x > 0 && x != truncated) {
    return truncated + 1;
  }
  return truncated;
}

inline double floor(double x) {
  long long truncated = static_cast<long long>(x);
  if (x < 0 && x != truncated)
    return truncated - 1;

  else
    return truncated;
}

} // namespace Bmath
