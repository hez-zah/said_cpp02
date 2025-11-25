#include "Point.hpp"

int main()
{
    std::cout << bsp(Point(0, 0), Point(4, 0), Point(0, 3), Point(1, 1)) << std::endl; // 1
    std::cout << bsp(Point(0, 0), Point(4, 0), Point(0, 3), Point(4, 2)) << std::endl; // 0
    std::cout << bsp(Point(1, 1), Point(5, 1), Point(3, 4), Point(3, 2)) << std::endl; // 1
    std::cout << bsp(Point(1, 1), Point(5, 1), Point(3, 4), Point(0, 0)) << std::endl; // 0
    std::cout << bsp(Point(-2, -1), Point(3, 0), Point(0, 5), Point(0, 2)) << std::endl; // 1
    std::cout << bsp(Point(-2, -1), Point(3, 0), Point(0, 5), Point(3, 4)) << std::endl; // 0
}

