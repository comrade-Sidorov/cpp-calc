#include <iostream>
#include <sstream>

int main()
{
	std::cout << "Hello" << std::endl;
	std::string line;
	
	
	double a, b, result;
	char op;
	
	while(std::getline(std::cin, line))
	{
		std::istringstream iss (line);
		iss >> a >> op >> b;

		if(line == "quit" || line == "exit")
		{
			break;
		}
		if(line.empty())
		{
			continue;
		}
		switch(op)
		{
			case '+': result = a + b; break;
			case '-': result = a - b; break;
			case '*': result = a * b; break;
			case '/':
				if(b == 0) 
				{
					std::cerr << "Division by zero." << std::endl;
					break;
				}
				result = a/b; break;
			default:
				std::cerr << "Unknown operator: " << op << std::endl;
				break;
		}
		
		std::cout << "Result: " << result << std::endl;
	}
	
	return 0;
}