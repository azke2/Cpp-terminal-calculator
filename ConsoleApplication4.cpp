#include <iostream>
#include <windows.h>

using namespace std;

int main() {

    loop:
	char op;
	float s1, s2, r;

	cout << "Enter the mathematical operator you will be using (+,-,/,*): ";
	cin >> op;

	cout << "Type two numbers using space between them: ";
		cin >> s1 >> s2;

	switch (op) {
	case '+':
		r = s1 + s2;
		cout << "Result " << s1 << "+" << s2 << "= " << r << endl;
		break;

	case '-':
		r = s1 - s2;
		cout << "Result " << s1 << "-" << s2 << "= " << r <<endl;
		break;

	case '*':
		r = s1 * s2;
		cout << "Result " << s1 << "*" << s2 << "= " << r << endl;
		break;

	case '/':
		if (s2 == 0) {
			cout << "Error:Divison by zero"<<endl;
		}
		else {
			r = s1 / s2;
			cout << "Result " << s1 << "/" << s2 << "= " << r << endl;
		}
		break;
	default:
		cout << "Invalid operator!"<<endl;
	}
	goto loop;
	return 0;
}