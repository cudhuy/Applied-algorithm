#include <iostream>
#include <string>
#include <vector>

int main()
{
  // digits of pi
  std::string A = "1415926535897932384626433832795028841971693993751058209749445923078164062862089986280348253421170679";
  std::string B = "8214808651328230664709384460955058223172535940812848111745028410270193852110555964462294895493038196";

  std::cin >> A >> B;
  if (A.size() != B.size() || A.empty())
    return 1;

  const auto BlockSize = A.size(); // == B.size()

  std::vector<unsigned long long> fibonacci = { 0, BlockSize };

  while (fibonacci.back() < 1ULL << 63)
    fibonacci.push_back(fibonacci[fibonacci.size() - 2] + fibonacci[fibonacci.size() - 1]);

  for (auto n = 17; n >= 0; n--)
  {
    unsigned long long index = 127 + 19*n;
    
    for (auto seven = 1; seven <= n; seven++)
      index *= 7;

    index--;

    unsigned int current = 1;
    while (index >= fibonacci[current])
      current++;

    while (true)
    {

      if (current == 1)
      {
        std::cout << A[index];
        break;
      }
      if (current == 2)
      {
        std::cout << B[index];
        break;
      }

      auto mid = fibonacci[current - 2];
      if (index < mid)
      {
        current -= 2;
      }
      else
      {
        index   -= mid;
        current -= 1;
      }
    }
  }

  std::cout << std::endl;
  return 0;
}