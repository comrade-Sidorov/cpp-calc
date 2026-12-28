#include <iostream>
#include <sstream>
#include <string>
#include "calc.hpp"

int main()
{
	std::string line;	
	
	
	
	while(std::getline(std::cin, line))
	{
		std::istringstream iss (line);
		double a, b;
		char op;
		iss >> a >> op >> b;

		if(line == "quit" || line == "exit")
		{
			break;
		}

		if(line.empty())
		{
			continue;
		}

		Result r = compute(a,op,b);
		if(r.ok)
		{
			std::cout << r.value << '\n';
		}

		else
		{
			std::cerr << "Error " << r.error << '\n';
		}
	}
	
	return 0;
}