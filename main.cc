#include <iostream>

int main()
{
	auto multi = [](auto&&... args){return (...* args); };
	std::cout << multi(3,5,2,1,8) << '\n';

	auto isEven = [](auto&&... args){return (0 + ... + (args % 2 == 0 ? 1 : 0)); };
	std::cout << isEven(3,5,2,1,8) << '\n';
}
