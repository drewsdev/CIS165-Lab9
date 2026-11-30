#include <iostream>

using namespace std;

int main() {
	int value;
	int smallest = 0;
	int largest = 0;
	bool hasData = false;

	cout << "Enter integers (-99 to stop): ";

	while (cin >> value && value != -99) {
		if (!hasData) {
			smallest = value;
			largest = value;
			hasData = true;
		} else {
			if (value < smallest) {
				smallest = value;
			}
			if (value > largest) {
				largest = value;
			}
		}
	}

	if (hasData) {
		cout << "Largest: " << largest << endl;
		cout << "Smallest: " << smallest << endl;
	} else {
		cout << "No data values were entered." << endl;
	}

	return 0;
}
