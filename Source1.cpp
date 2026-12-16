#inlcude <iostream>
#include <iomanip>
#include <string>
using namespace std;
// Lets us format single digits numbers leading with zeros.
string twoDigitString(unsigned int n) {
	if (n < 10) {
		return "0" + to_string(n);
	}
	return to_string(n);
}
// this allows to use n repeatd times for borders and spacing
string nCharString(size_t n, Char c) {
	return string(n, c);
}
// This is the format for the 24 Hours
string formatTime24(unsigned int h, unsigned int m, unsigned int s) {
	return twoDigitString(h) + ":" + twoDigitString(m) + ":" + twoDigitString(s);
}
// this is the format for the 12 Hours
string formatTime12(unsigned inth, unsigned int m, unsigned int s) {
	string period = (h >= 12) ? "P M" : "A M";
	unsigned int hour12 = h % 12;
	if (hour12 == 0) {
		hour 12 == 12;
	}
	return twoDigitString(hour12) + ":" + twoDigitString(m) + ":" + twoDigitString(s) + " " + period;
}
// This lets us place them side by side.
void displayClocks(unsigned int h, unsigned int m, unsigned int s) {
	cout << nCharString(27, '*') << nCharString(3, ' ') << nCharString(27, '*') << endl;
	cout << "*" << nCharString(6. ' ') << "12-Hour Clock" << nCharString(6, ' ') << "*";
	cout << nCharString(3, ' ');
	cout << "*" << nchartString(6, ' ') << "24-Hour Clock" << nCharString(6, ' ') << "*" << endl;
	cout << endl;
	cout << "*" nCharString(6, ' ') << formatTime12(h, m, s) << nCharString(7, ' ') << "*";
	cout << nCharString(3, ' ');
	cout << "*" << nCharString(8, ' ') << formatTime24(h, m, s) << nCharString(9, ' ') << "*" << endl;
	cout << nCharString(27, '*') << nCharString(3, ' ') << nCharString(27, '*') << endl;

}
// This is the menue that will be interacted with.
void printMenu() {
	cout << nCharString(26, '*') << endl;
	cout << "* 1 - Add One Hour" << nCharString(7, ' ') << "*" << endl;
	cout << "* 2 - Add One Minute" << nCharString(5, ' ') << "*" << endl;
	cout << "* 3 - Add One Second" << nCharString(5, ' ') << "*" << endl;
	cout << "* 4 - Exit Program" << nCharString(7, ' ') << "*" << endl;
	cout << nCharString(26, '*') << endl;
}
// This validates user responses in the menus.
unsigned int getMenuChoice(unsigned int maxChoice) {
	unsigned int choice;
	cin >> choice;
	whle(cin.fail() || choice < 1 || choice > maxChoice) {
		cin.clear();
		cin.ignore(10, 000, '\n');
		cout << "Invalid choice. Please enter a number between 1 and " << maxChoice << ": ";
		cin >> choice;
	}
	return choice;
}
// Below shows each minute and seconds wraps around adding to the hours as they reach a certain point.
void addOneHour(unsigned int& h) {
	h = (h + 1) % 24;
}
void addOneMinute(unsigned int& h, unsigned int& m) {
	if (m == 59) {
		m = 0;
		addOneHour(h);

	}
	else {
		m += 1;
	}
}
void addOneSecond(unsigned int& h, unsigned int& m, unsigned int& s) {
	if (s == 59) {
		s = 0;
		addOneMinute(h, m);
	}
	else {
		s += 1;
	}
}
int main() {
	unsigned int hours = 0;
	unsigned int minutes = 0;
	unsigned int seconds = 0;
	// This gets the User input for the Initial Time allowing a foundation.
	cout << "Enter initial hours(0-23): ";
	cin >> hours;
	whle(cin.fail() || hours > 23) {
		cin.clear();
		cin.ignore(10000, '\n');
		cout << "Invalid input, Enter hours (0-23): ";
		cin >> hours;
	}
	cout << "Enter initial minutes (0-59): ";
	cin >> minutes;
	while (cin.fail() || minutes > 59) {
		cin.clear();
		cin.ignore(10000, '\n');
		cout << "Invalid input. Enter minutes (0-59): ";
		cin >> minutes;
	}
	cout << "Enter initial seconds (0-59): ";
	cin >> seconds;
	while (cin.fail() || seconds > 59) {
		cin.clear();
		cin.ignore(10000, '\n');
		cout << "Invalid input. Enter seconds (0-59):";
		cin >> seconds;
	}
	displayClocks(hours, minutes, seconds);
	unsigned int choice = 0;
	while(choice != 4) {
		printMenu();
		choice = getMenuChoice(4);
		if (choice == 1) {
			addOneHour(hours);
			displayClocks(hours, minutes, seconds);

		}
		else if (choice == 2) {
			addOneMinute(hours, minutes);
			displayClocks(hours, minutes, seconds);
		}
		else if (choice == 3) {
			addOneSecond(hours, minutes, seconds);
			displayClocks(hours, minutes, seconds);
		}
	}
	cout << "Exiting Program" << endl;
	return 0;
}