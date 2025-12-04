
#include "HelperFn.h"


bool IsValue (string input)
{
	// checks if the input string is a double value
	// return true if it's double value, false otherwise

	// Double values can be: 12.5, -12.5, -23, -23. , -23.0 …etc.

	//TODO: complete this function

	int count = 0;
	bool isDouble = false;
	bool isNegative = false;
	bool hasDot = false;

	for (int i = 0; i < input.size(); i++)
	{

		if (i == 0) // Checks if the number is negative or not
		{
			if (input[i] == '-')
				isNegative = true;
			else
				isNegative = false;
		}
		if (i != 0 && input[i] == '-') // Checks if '-' isn't at first
		{
			isDouble = false;
			break;
		}
		if (input[i] == '.' && count == 0) // Checks if '.' exits only once
		{
			count++;
			hasDot = true;
			continue;
		}
		else if (input[i] == '.' && count != 0) // Checks if '.' exits more than one time
		{
			isDouble = false;
			break;
		}
		if (input[i] == ' ') // Checks if there is a space
		{
			isDouble = false;
			break;
		}
		if (isdigit(input[i]))
		{
			isDouble = true;
			continue;
		}
		else if (!(isdigit(input[i])) && input[i] != '-' && input[i] != '.')
		{
			isDouble = false;
			break;
		}
	}
	return isDouble;
}

bool IsVariable (string input)
{
	// checks if the input string is a variable name
	// return true if it can be a variable name, false otherwise

	// Variable names must start with an alphabetic letter (small or capital) or an underscore (_). 
	// After the first initial letter, variable names can contain letters, numbers and underscores.  
	// No spaces or special characters, however, are allowed.

	//TODO: complete this function

	if (input.empty()) return false;

	// First character must be a letter or underscore
	if (!(isalpha((input[0])) || input[0] == '_'))
		return false;

	// Check remaining characters
	for (size_t i = 1; i < input.size(); ++i) {
		if (isspace(input[i])) return false; // No spaces
		if (!(isalnum(input[i]) || input[i] == '_'))
			return false;
	}

	return true;
}

OpType ValueOrVariable (string input)
{
	// checks if the input string is a double value or a variable name
	// chand returns enum "OpType" (the enum is declared in the .h)

	//TODO: complete this function
	if (IsValue(input))
		return VALUE_OP;
	if (IsVariable(input))
		return VARIABLE_OP;
	return INVALID_OP;
}
