//Adam Morales 1/15/26 Hi = hi Lab
#include <cctype>
#include <string>
#include <iostream>
#include <cassert>
using namespace std;


int strcmp_case_insensitive(const string& a, const string& b) { // Declaring my function using const string so it doesn't modify the original strings
	size_t i = 0; // using size_t for counting characters in the string starting at 0

	while (i < a.length() && i < b.length()) { //loop through both strings until the end of either one is reached or a difference is found
		
		char charA = toupper(static_cast<unsigned char>(a[i])); // Taking the character at postion i and then making sure its a safe postive value with unsigned char before converting it to uppercase 
		char charB = toupper(static_cast<unsigned char>(b[i]));

		assert(isupper(charA) || isdigit(charA) || ispunct(charA) || isspace(charA)); // Asserting that charA is a valid character after conversion

		if (charA < charB) {
			return -1; // Return -1 if there is a difference found in the specific character and the first string is less than the second string
		}
		else if (charA > charB) {
			return 1; // Return 1 if there is a difference found in the specific character and the first string is greater than the second string
		}
		i++; // Move to the next character if no difference found
	}


	// If we reach here we are out of the while loop, and all characters compared so far are equal

	if (a.length() < b.length()) {
		return -1; // The first string matches up unto the length of the first string but is shorter
	}
	else if (a.length() > b.length()) {
		return 1; // The first string matches up unto the length of the second string but is longer
	}
	else { 
		return 0; // strings are equal
	}


}



int main()
{
	string P1; // Declaring two strings for user input
	string P2;


	// Test cases


	cout << "First we will begin to check if Hi = hi is equal and returns 0 \n The output is: ";
	assert(strcmp_case_insensitive("HI", "hi") == 0); // Test case 
	cout << strcmp_case_insensitive("Hi", "hi") << "\n \n"; // Expected output: 0


	cout << "We will now test Stringone and Stringtwo \n the output is: ";
	assert(strcmp_case_insensitive("Stringone", "Stringtwo") == -1); // Test case 
	cout << strcmp_case_insensitive("Stringone", "Stringtwo") << "\n \n" ; // Expected output: -1


	cout << "We will now test Stringtwo and Stringone \n the output is: ";
	assert(strcmp_case_insensitive("Stringtwo", "Stringone") == 1); // Test case
	cout << strcmp_case_insensitive("Stringtwo", "Stringone") << "\n \n"; // Expected output: 1


	cout << "We will now test Section! and sECTion! \n the output is: ";
	assert(strcmp_case_insensitive("Section!", "sECTion!") == 0); // Test case
	cout << strcmp_case_insensitive("Section!", "sECTion!") << "\n \n"; // Expected output: 0


	



	// Now testing user input into the function
	cout << "Now enter your own word or phrase" << endl;

	getline(cin, P1); // Getting user input for first string


	cout << "Enter another word or phrase " << endl;

	getline(cin, P2); // Getting user input for second string

	
	cout << "\n The output is : " << strcmp_case_insensitive(P1, P2) << "\n"; // Outputting the result of the comparison of the two user input strings

	assert(strcmp_case_insensitive(P1, P2) == 0 || strcmp_case_insensitive(P1, P2) == -1 || strcmp_case_insensitive(P1, P2) == 1); // Asserting that the output is either -1, 0, or 1 with user input	

	return 0;

}
