//Andrew Stein
//C++ testing

#include <iostream>
#include <cmath>
#include <cctype>
using namespace std;

int main()
{
	char code = 'x';
	code = (toupper(code));
	if (code == 'X') 
		cout << "discontinued" << endl;
	
	else 
	{
		cout << "Avaliable" << endl;
		cout << "This item will be shipped asap" << endl;
	}
	//endif





	system("pause");
	return 0;
}	//end of main function





	//declare variables
//int num1 = 10.0;
//double num2 = 3.0;
//double quotient = 0.0;

//calculate quotient
//quotient = num1 / num2;

//compare for equality
//if (fabs(quotient - 3.33333) <= 0.0000033333333335)
//cout << "Yes, the quotient " << quotient << " is equal to 3.33333." << endl;
//else
//cout << "No, the quotient " << quotient << " is not equal to 3.33333." << endl;
//end if