#include <iostream>
#include <sstream>

int main()
{
	std::cout << "Hello" << std::endl;
	std::string line;
	std::getline(std::cin, line);
	std::istringstream iss (line);
	double a, b;
	char op;
	
	if(!(iss >> a >> op >> b)) {
		std::cerr << "Invalid input format." << std::endl;
		return 1;
	}
	
	return 0;
}