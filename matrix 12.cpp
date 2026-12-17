#include <iostream>
#include <iomanip>

using namespace std;
int main() {

	constexpr int maXsetOfValues = 120;
	int matrix[maXsetOfValues][maXsetOfValues];
	int col;
	int row;
	int rowCount;
	int colCount;

	colCount = 0;
	rowCount = 0;

	cout << "Input col:" << endl;
	cin >> col;
	cout << "Input row:" << endl;
	cin >> row;
	cout << "Input set of values:" << endl;

	if (!cin || col <= 0 || col > 120) {
		cout << "Invalid";
		return 0;
	}

	if (!cin || row <= 0 || row > 120) {
		cout << "Invalid";
		return 0;
	}

	for (rowCount = 0; row > rowCount; ++rowCount) {
		for (colCount = 0; col > colCount; ++colCount) {
			cin >> matrix[rowCount][colCount];
		}
	}

	cout << '\t';
	for (colCount = 0; col > colCount; ++colCount) {
		cout << "col" << '\t';
	}
	cout << endl;

	for (rowCount = 0; row > rowCount; ++rowCount) {
		cout << "row" << '\t';
		for (colCount = 0; col > colCount; ++colCount) {
			if (matrix[rowCount][colCount] < 0) {
				matrix[rowCount][colCount] = 0;
			}
			cout << matrix[rowCount][colCount] << '\t';
		}
		cout << endl;
	}

	return 0;
}
